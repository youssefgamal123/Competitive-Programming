#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int n;

vector<vector<int>> G;
vector<int> vst;

void bfs(int start) {

    queue<int> q;

    q.push(start);

    vst.assign(n + 1, 0);

    vst[start] = 1;

    while (!q.empty()) {

        int u = q.front();
        q.pop();

        if (vst[u] == 2) {

            cout << u << " ";
            return;
        }

        for (int v : G[u]) {

            vst[v]++;

            q.push(v);
        }
    }
}

int main() {

    cin >> n;

    G.resize(n + 1);

    for (int i = 1; i <= n; i++) {

        int p;
        cin >> p;

        G[i].push_back(p);
    }

    for (int i = 1; i <= n; i++) {

        bfs(i);
    }

    cout << "\n";
}