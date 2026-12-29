#include <bits/stdc++.h>

using namespace std;

int solution(vector<int> topping) {
    int answer = 0;
    
    unordered_set<int> left;
    unordered_map<int, int> right;
    
    for (int t : topping) {
        right[t]++;
    }
    
    for (int t : topping) {
        if (left.size() == right.size())
            answer++;
        
        left.insert(t);
        right[t]--;
        
        if (right[t] == 0)
            right.erase(t);
    }
    
    return answer;
}