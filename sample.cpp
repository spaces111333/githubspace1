#include <iostream>
#include <vector>
using namespace std;

int main() {
    int i;
    cin >> i;

    vector<vector<int>> score(i, vector<int>(5));

    for (int a = 0; a < i; a++) {
        // Loop through all 5 exam scores per student
        for (int b = 0; b < 5; b++) {
            cin >> score[a][b];
        }
    }
    cout <<endl;;
    
        for (int a = 0; a < i; a++) {
        // Loop through all 5 exam scores per student
        for (int b = 0; b < 5; b++) {
            cout<< score[a][b];
        }
    }

    return 0;
}

