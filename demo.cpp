#include <iostream>
#include <vector>
#include <set>
#include <unordered_set>
using namespace std;

int main() {
    unordered_set<int> s = {1,2,3,4,5};

    vector<int> num1 = {1,2,2,1};
    vector<int> num2 = {2,2};
    vector<int> ans;

    for(auto num : num1) {
        if(!s.count(num)) {
            s.insert(num);
        }
    }

    for(auto num : num2) {
        if(s.count(num)) {
            s.erase(num);
            ans.push_back(num);
        }
    }

    for(auto val : ans) {
        cout << val << " ";
    }

    return 0;
}