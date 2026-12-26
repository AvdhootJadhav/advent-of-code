#include <algorithm>
#include <string>
#include <vector>
#include <set>
#include <map>
#include <iostream>
#include <bitset>
#include <cmath>
#include <fstream>
#include <queue>

using namespace std;

void solve() {
	ifstream f("./aoc2026/input.txt");

	string inp;
	map<int, int> mp;

	while (getline(f, inp)) {
		mp[stoi(inp)]++;
	}

	f.close();

	priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

	for (auto x: mp) {
		pq.push({x.second, x.first});
	}

	int i = 1;
	int ans = 1;
	while(!pq.empty() && i <= 3) {
		auto p = pq.top();
		ans *= p.second;
		pq.pop();
		i++;
	}

	cout << ans << "\n";
}

int main() {
	ios_base::sync_with_stdio(false);cin.tie(NULL);
	solve();
}
