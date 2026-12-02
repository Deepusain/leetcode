class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        
        // Step 1: Graph (Adjacency List) banayein
        vector<vector<int>> adj(n);
        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);

        // Step 2: Har unvisited node se BFS chalayein
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                vector<int> indices;
                string chars = "";
                
                // BFS ke liye queue
                queue<int> q;
                q.push(i);
                visited[i] = true;

                while (!q.empty()) {
                    int curr = q.front();
                    q.pop();

                    indices.push_back(curr);
                    chars += s[curr];

                    // Connected neighbors ko queue mein daalein
                    for (int neighbor : adj[curr]) {
                        if (!visited[neighbor]) {
                            visited[neighbor] = true;
                            q.push(neighbor);
                        }
                    }
                }

                // Step 3: Group ke indices aur characters ko sort karein
                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                // Step 4: Sorted characters ko wapas string mein place karein
                for (int j = 0; j < indices.size(); j++) {
                    s[indices[j]] = chars[j];
                }
            }
        }

        return s;
    }
};
