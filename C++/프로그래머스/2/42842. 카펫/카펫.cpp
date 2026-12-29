#include <bits/stdc++.h>

using namespace std;

vector<int> solution(int brown, int yellow) {
    vector<int> answer;
    
    int total = brown + yellow;
    
    for (int i = 3; i <= sqrt(total); i++) {
        if (total % i == 0) {
            if (((total / i) - 2) * (i - 2) == yellow)
                return {total / i, i};
        }
    }
    
    return answer;
}