#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define inf 1 << 30

int dx[] = {1, 0, -1, 0};
int dy[] = {0, -1, 0, 1};
bool in(int i, int j) { return !(i < 0 || i >= 3 || j < 0 || j >= 3); }

// Tabela de posições corretas para cálculo de Manhattan distance
int goalPos[9][2] = {{0,0}, {0,1}, {0,2}, {1,0}, {1,1}, {1,2}, {2,0}, {2,1}, {2,2}};

struct Node {
  Node *parent;
  int grid[3][3];
  int x, y, dist, level;
};

struct comp {
  bool operator()(const Node* lhs, const Node* rhs) const {
      return (lhs->dist + lhs->level) > (rhs->dist + rhs->level);
  }
};

// Converte o grid em uma string para uso como chave no set
string gridToString(int grid[3][3]) {
  string s;
  for (int i = 0; i < 3; i++)
    for (int j = 0; j < 3; j++)
      s += char('0' + grid[i][j]);
  return s;
}

Node *newNode(int grid[3][3], int x, int y, int newX, int newY, int level,
              Node *parent, bool alreadySwapped = false) {
  Node *node = new Node();

  node->parent = parent;
  memcpy(node->grid, grid, sizeof node->grid);
  if (!alreadySwapped) {
    swap(node->grid[x][y], node->grid[newX][newY]);
  }
  node->dist = inf;
  node->x = newX;
  node->y = newY;
  node->level = level;
  return node;
}

// Manhattan distance - heurística muito mais eficiente que Hamming
int getCost(int initial[3][3]) {
  int ans = 0;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      if (initial[i][j] != 0) {
        int val = initial[i][j];
        int goalX = goalPos[val-1][0];
        int goalY = goalPos[val-1][1];
        ans += abs(i - goalX) + abs(j - goalY);
      }
    }
  }
  return ans;
}

int solve(int initial[3][3], int x, int y) {
  priority_queue<Node *, vector<Node *>, comp> pq;
  unordered_set<string> vis;  // Usar unordered_set com hash é muito mais rápido
  
  Node *root = newNode(initial, x, y, x, y, 0, NULL);
  root->dist = getCost(initial);
  pq.push(root);
  vis.insert(gridToString(initial));

  while (!pq.empty()) {
    Node *min = pq.top();
    pq.pop();

    if (min->dist == 0) {
      int ans = min->level;
      // Limpar memória antes de retornar
      while (!pq.empty()) {
        delete pq.top();
        pq.pop();
      }
      delete min;
      return ans;
    }

    for (int dir = 0; dir < 4; dir++) {
      int newX = min->x + dx[dir];
      int newY = min->y + dy[dir];

      if (in(newX, newY)) {
        // Criar grid temporário para verificar se já foi visitado
        int tempGrid[3][3];
        memcpy(tempGrid, min->grid, sizeof tempGrid);
        swap(tempGrid[min->x][min->y], tempGrid[newX][newY]);
        string key = gridToString(tempGrid);
        
        if (vis.find(key) == vis.end()) {
          vis.insert(key);
          // tempGrid já tem o swap feito, então passamos alreadySwapped = true
          Node *child = newNode(tempGrid, min->x, min->y, newX, newY, min->level + 1, min, true);
          child->dist = getCost(child->grid);
          pq.push(child);
        }
      }
    }
    delete min;
  }

  return inf;
}

int main() {
  int initial[3][3];

  int nx, ny;
  for (int i = 0; i < 3; i++)
    for (int j = 0; j < 3; j++) {
      cin >> initial[i][j];
      if (!initial[i][j]) {
        nx = i;
        ny = j;
      }
    }

  int ans = solve(initial, nx, ny);
  if (ans >= inf)
    cout << "-1\n";
  else
    cout << ans << endl;
  return 0;
}