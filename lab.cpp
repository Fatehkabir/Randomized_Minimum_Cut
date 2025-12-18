#include <bits/stdc++.h>
#include <random>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n, m;
    cin >> n >> m;

    vector<pair<int,int>> edges(m);
    for (int i = 0; i < m; i++) {
        cin >> edges[i].first >> edges[i].second;
    }

    random_device rd;
    mt19937 gen(rd());

    vector<int> nodes(n);
    iota(nodes.begin(), nodes.end(), 1);

    while (nodes.size() > 2) {
        uniform_int_distribution<int> dist(0, (int)edges.size() - 1);
        int idx = dist(gen);

        int u = edges[idx].first;
        int v = edges[idx].second;

        for (auto &e : edges) {
            if (e.first == v) e.first = u;
            if (e.second == v) e.second = u;
        }

        vector<pair<int,int>> newEdges;
        for (auto &e : edges) {
            if (e.first != e.second)
                newEdges.push_back(e);
        }
        edges.swap(newEdges);

        nodes.erase(find(nodes.begin(), nodes.end(), v));
    }

    cout <<"answer is :" <<edges.size() << "\n";
    return 0;
}
