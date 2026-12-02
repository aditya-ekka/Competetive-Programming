#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> answer;

    bool available ( vector<string> v, int i, int j) {
        int n = v.size();
        int k;

        // vertical and horizontal

        for (k=0; k<n; ++k) {
            if (
                v[i][k] == 'Q' ||
                v[k][j] == 'Q'
            ) {
                return false;
            }
        }

        //diagonal

        k = 1;
        while (
            i - k >= 0 &&
            j + k < n 
        ) {
            if (v[i-k][j+k] == 'Q')
                return false;
            ++k;
        }

        k = 1;
        while (
            i + k < n &&
            j - k >= 0
        ) {
            if (v[i+k][j-k] == 'Q')
                return false;
            ++k;
        }

        //main diagonal
        k = 1;
        while (
            i + k < n &&
            j + k < n
        ) {
            if (v[i+k][j+k] == 'Q')
                return false;
            ++k;
        }

        k = 1;
        while (
            i - k >= 0 &&
            j - k >= 0
        ) {
            if (v[i-k][j-k] == 'Q')
                return false;
            ++k;
        }


        return true;
    }

    void backtrack (vector<string> v, int i) {
        if (i == 0) return;

        int n = v.size();
        i = i - 1;
        
        for (int j=0; j<n; ++j) {
            if (v[i][j] == 'Q') {

                v[i][j] = '-';
                if (j + 1 == n) {
                    backtrack(v, i);
                } else {
                    solve(v, i, j + 1); //
                }
                return;

            }
        }
    }

    void solve (vector<string> v, int x, int y) {
        int n = v.size();

        if (x == n) {
            answer.push_back(v);
            backtrack(v, x);
            return;
        }

        if (y == n) {
            backtrack(v, x);
            return;
        }



        if (available(v, x, y)) {
            v[x][y] = 'Q';
            solve(v, x + 1, 0);
        } else {
            solve (v, x, y + 1);
        }
    }

    vector<vector<string>> solveNQueens (int n) {
        vector<string> v(n, string(n, '-'));

        solve(v, 0, 0);

        return answer;
    }
};

int main () {
   Solution object;
   
   int n;
   cin >> n;

   vector<vector<string>> v = object.solveNQueens(n);

   for (int i=0; i<v.size(); ++i) {
        for (int j=0; j<n; ++j) {
            cout << v[i][j] << endl;
        }
        cout << endl;
   }
   
   
   return 0;
}