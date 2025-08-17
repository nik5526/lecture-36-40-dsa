#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool isSafe(vector<vector<int>>& maze, int n, int x, int y, vector<vector<int>>& visited) {
        return (x >= 0 && x < n && y >= 0 && y < n &&
                visited[x][y] == 0 && maze[x][y] == 1);
    }

    void solve(vector<vector<int>>& maze, int n, int x, int y,
               vector<string>& ans, vector<vector<int>>& visited, string path) {
        
        if (x == n - 1 && y == n - 1) {
            ans.push_back(path);
            return;
        }
        
        visited[x][y] = 1;

        // Down
        if (isSafe(maze, n, x + 1, y, visited)) {
            path.push_back('D');
            solve(maze, n, x + 1, y, ans, visited, path);
            path.pop_back();
        }
        // Up
        if (isSafe(maze, n, x - 1, y, visited)) {
            path.push_back('U');
            solve(maze, n, x - 1, y, ans, visited, path);
            path.pop_back();
        }
        // Left
        if (isSafe(maze, n, x, y - 1, visited)) {
            path.push_back('L');
            solve(maze, n, x, y - 1, ans, visited, path);
            path.pop_back();
        }
        // Right
        if (isSafe(maze, n, x, y + 1, visited)) {
            path.push_back('R');
            solve(maze, n, x, y + 1, ans, visited, path);
            path.pop_back();
        }

        visited[x][y] = 0; // backtrack
    }

public:
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        vector<string> ans;
        int n = maze.size();
        if (n == 0 || maze[0][0] == 0) return ans;

        vector<vector<int>> visited(n, vector<int>(n, 0));
        string path = "";
        solve(maze, n, 0, 0, ans, visited, path);
        sort(ans.begin(), ans.end());
        return ans;
    }
};

int main() {
    Solution sol;
    
    int n;
    cout << "Enter maze size (n): ";
    cin >> n;

    vector<vector<int>> maze(n, vector<int>(n));
    cout << "Enter maze matrix (" << n << "x" << n << ") elements (0 for blocked, 1 for open):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> maze[i][j];
        }
    }

    vector<string> paths = sol.ratInMaze(maze);

    if (paths.empty()) {
        cout << "No path found.\n";
    } else {
        cout << "Paths found:\n";
        for (auto &p : paths) {
            cout << p << " ";
        }
        cout << endl;
    }

    return 0;
}
