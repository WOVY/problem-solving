#include <bits/stdc++.h>

using namespace std;

int solution(vector<int> scoville, int K) {
    int answer = 0;
    
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
    for (int food: scoville) {
        minHeap.push(food);
    }
    
    while (minHeap.top() < K) {
        if (minHeap.size() == 1)
            return -1;
        
        int a = minHeap.top();
        minHeap.pop();
        int b = minHeap.top();
        minHeap.pop();
        
        int c = a + (b * 2);
        answer++;
        
        minHeap.push(c);
    }
    
    return answer;
}