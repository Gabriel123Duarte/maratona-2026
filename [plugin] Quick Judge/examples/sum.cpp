/*input
5
10 20 30 40 50
*/
/*output
150
*/
#include <iostream>
int main() {
    int n, x, sum = 0;
    std::cin >> n;
    while (n--) { std::cin >> x; sum += x; }
    std::cout << sum << '\n';
}
