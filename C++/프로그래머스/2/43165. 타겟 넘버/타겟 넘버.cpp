#include <bits/stdc++.h>

using namespace std;

int cnt;

void bfs(vector<int>& numbers, int target, int idx, int sum) {
    if (idx == numbers.size()) {
        if (sum == target)
            cnt++;
        return;
    }
    
    bfs(numbers, target, idx + 1, sum + numbers[idx]);
    bfs(numbers, target, idx + 1, sum - numbers[idx]);
}

int solution(vector<int> numbers, int target) {
    cnt = 0;
    
    bfs(numbers, target, 0, 0);
    
    return cnt;
}