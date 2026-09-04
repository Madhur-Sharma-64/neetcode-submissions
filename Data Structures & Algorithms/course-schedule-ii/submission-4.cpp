class Solution {
public:

    bool isc (int u, vector<vector<int>>& adj, vector<bool>& vis, vector<bool>& path) {
        if ( vis[u] ) return true;

        vis[u] = true;
        path[u] = true;

        for ( auto v : adj[u] ) {
            if ( path[v] ) return true;

            if ( !vis[v] ) {
                if ( isc(v, adj, vis, path) ) return true;
            }
        }

        path[u] = false;

        return false;
    }

    void topo ( int u, stack<int>& st, vector<vector<int>>& adj, vector<bool>& vis) {
        if ( vis[u] ) return;

        vis[u] = true;
        for ( auto v : adj[u] ) {
            if ( !vis[v] ) {
                topo(v, st, adj, vis);
            }
        }

        st.push(u);

        return;
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> adj(n);

        for ( auto& x : prerequisites ) {
            int pre = x[1];
            int course = x[0];

            adj[course].push_back(pre);
        }

        vector<bool> vis(n, false);
        vector<bool> path(n, false);

        for ( int i = 0 ; i < n ; i++ ) {
            if ( !vis[i] ) {
                if ( isc(i, adj, vis, path) ) return {};
            }
        }

        vis.assign(n, false);
        path.assign(n, false);

        stack<int> st;
        for ( int i = 0 ; i < n ; i++ ) {
            if ( !vis[i] ) topo(i, st, adj, vis);
        }

        vector<int> ans;

        while ( st.size() > 0 ) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;

    }
};
