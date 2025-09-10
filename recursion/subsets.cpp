#include <iostream>
#include <vector>
using namespace std;

void printSubsets(vector<int> &vec, vector<int> &ans, int i) {
    if(i == vec.size()) {
        for(int val : ans) {
            cout << val << " ";
        }

        cout << endl;
        return;
    }

    ans.push_back(vec[i]);
    printSubsets(vec, ans, i+1);

    ans.pop_back();

    int idx = i+1;

    while(idx < vec.size() && vec[idx] == vec[idx-1]) {
        idx++;
    }

    printSubsets(vec, ans, idx);
}

int main() {
    vector<int>vec = {1,1,2};
    vector<int>ans;

    printSubsets(vec, ans, 0);

    return 0;
}