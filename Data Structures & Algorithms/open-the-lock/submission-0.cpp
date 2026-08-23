class Solution {
public:
unordered_set<string> de;

    int openLock(vector<string>& deadends, string target) {
        for ( string& s : deadends ) 
        de.insert(s);        

        queue<string> q;
        unordered_set<string> vis;

        q.push("0000");
        vis.insert("0000");

        if ( de.count("0000") ) return -1;
        int time = 0;

        while ( !q.empty() ) {

            int len = q.size();

            while ( len-- ) {
                string cur = q.front();
                q.pop();
                if ( cur == target ) return time;

                for ( int i = 0 ; i < 4 ; i++ ) {

                    string next = cur;
                    string prev = cur;

                    if ( cur[i] == '0' ) {
                        prev[i] = '9';
                    } else prev[i] = cur[i] - 1;

                    if ( cur[i] == '9' ) {
                        next[i] = '0';
                    } else next[i] = cur[i] + 1;

                    if ( !vis.count(next) && !de.count(next) ) {
                        q.push(next);
                        vis.insert(next);
                    }

                    if ( !vis.count(prev) && !de.count(prev) ) {
                        q.push(prev);
                        vis.insert(prev);
                    }
                }
            }
            time++;
        }

        return -1;
    }
};