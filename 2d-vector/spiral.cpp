#include <iostream>
#include <vector>
using namespace std;

int spiralSum(vector<vector<int>>vec) {
    vector<int>ans;
    int m = vec.size(), n = vec[0].size();

    int sRow = 0, sCol = 0;
    int eRow = m-1, eCol = n-1;

    while(sRow <= eRow && sCol <= eCol) {
        // top.......
        for(int i=sCol; i<=eCol; i++) {
            ans.push_back(vec[sRow][i]);
        }

        // right.......
        for(int i=sRow+1; i<=eRow; i++) {
            ans.push_back(vec[i][eCol]);
        }

        // bottom.......
        for(int i=sCol; i<eCol; i++) {
            if(sRow == eRow) {
                break;
            }
            ans.push_back(vec[eRow][i]);
        }

        // left.......
        for(int i=sRow+1; i<eRow; i++) {
            if(sCol == eCol) {
                break;
            }
            ans.push_back(vec[i][sCol]);
        }

        sRow++; 
        sCol++;
        eRow--;
        eCol--;
    }

    for(int i=0; i<ans.size(); i++) {
        cout << ans[i] << " ";
    }
}

int main() {
    vector<vector<int>>vec = {{1,2,3,4}, {5,6,7,8}, {9,10,11,12}, {13,14,15,16}};

    spiralSum(vec);

    // for(int i=0; i<vec.size(); i++) {
    //     for(int j=0; j<vec[i].size(); j++) {
    //         cout << vec[i][j] << "  ";
    //     }

    //     cout << endl;
    // }

    return 0;
}