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
	ifstream f("./2026/input.txt");

	string inp;
	map<string, int> mp;
	while (getline(f, inp)) {
		break;
	}

	f.close();

	map<char, int> pos = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};
	int set = 0;
	int dist = 0;
	char curr = 'r';

	map<char, int> counter;
	for(auto x: inp) {
		counter[x]++;
	}

	inp = string(counter['r'], 'r') + string(counter['v'], 'v') + string(counter['b'], 'b') + string(counter['g'], 'g') + string(counter['y'], 'y') + string(counter['o'], 'o');


	for (auto way: inp) {
		if (curr == way){
			set++;
			auto requiredDistance = set * 6 + pos[way]%6 - pos[way];
			dist += requiredDistance;

			for (auto &x: pos) {
				requiredDistance = set * 6 + pos[x.first]%6 - pos[x.first];
				x.second += requiredDistance;
			}
			continue;
		}

		if (pos[curr] < pos[way]) {
			dist += (pos[way] - pos[curr]);
			curr = way;
		}
		else {
			set++;
			auto requiredDistance = set * 6 + pos[way]%6 - pos[curr];
			dist += requiredDistance;

			for (auto &x: pos) {
				requiredDistance = set * 6 + pos[x.first]%6 - pos[x.first];
				x.second += requiredDistance;
			}

			curr = way;
		}
	}

	cout << dist <<"\n";
}

int main() {
	ios_base::sync_with_stdio(false);cin.tie(NULL);
	solve();
}
