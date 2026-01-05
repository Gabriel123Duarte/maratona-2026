/*input 
5
100 1000
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

ll toInt(string s) {
	ll v = 0;
	for(char c: s)
		v = v*10 + (c-'0');
	return v;
}

int main(){
	int k;
	ll l, r;
	cin >> k >> l >> r;

	l++, r++;
	ll need = r-l+1;

	ll pos = l;
	ll d = 1;
	ll start = 0;
	while(1) {
		ll cnt = (d==1 ? 10 : 9*(ll)pow(10, d-1));
		ll chars = cnt * d;
		if (pos > chars) {
			pos -= chars;
			d++;
		} else {
			break;
		}
	}
	// cout << d << " " << pos << endl;
	ll firstNum = (d == 1 ? 0 :(ll)pow(10, d-1));
	ll index = pos-1;
	ll num = firstNum + index / d;
	ll offset = index%d;

	string s;
	s.reserve(need+20);

	string aux = to_string(num);
	for(int i = offset; i < aux.size() && s.size() < need; i++)
		s += aux[i];
	num++;

	while(s.size() < need) {
		string aux = to_string(num);
		s += aux;
		num++;
	}
	s.resize(need);
	// cout << s << endl;
	ll best = 0;
	for(int t = k; t>= 1; t--) {
		if (s.size() < t) continue;
		ll mx = -1;
		bool found = false;

		for(int i = 0; i+t <= s.size(); i++) {
			string sub = s.substr(i, t);
			if(sub[0] == '0') 
				continue;

			ll val = toInt(sub);
			// cout << "Testando " << sub << " " << val << endl;
			if (val > mx) {
				mx = val;
				found = true;
			}
		}

		// cout << mx << " " << found << endl;

		if (found) {
			ll ans = 0;
			ll temp = mx;
			while(temp) {
				ans = ans*10 + (temp%10);
				temp /= 10;
			}

			string aux = s.substr(0, 1);
			string out = "";
			ll tmp = mx;
			while(tmp) {
				out.pb('0'+(tmp%10));
				tmp /= 10;
			}
			reverse(all(out));
			cout << out << endl;
			return 0;

		}

	}
	cout << "0\n";
	return 0;
}