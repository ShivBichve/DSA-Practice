#include <iostream>
#include <vector>
using namespace std;

void getPerms(vector<int> &vec, vector<vector<int>> &ans, int idx) {
    if(idx == vec.size()) {
        ans.push_back({vec});
        return;
    }

    for(int i=idx; i<vec.size(); i++) {
        swap(vec[idx], vec[i]);
        getPerms(vec, ans, idx+1);

        //backtracking
        swap(vec[idx], vec[i]);
    }
}

int main() {
    vector<int>vec = {1,2,3};
    vector<vector<int>> ans;

    getPerms(vec, ans, 0);

    for(int i=0; i<ans.size(); i++) {
        for(int j=0; j<ans[0].size(); j++) {
            cout << ans[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}