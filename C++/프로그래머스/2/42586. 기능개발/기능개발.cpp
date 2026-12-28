#include <bits/stdc++.h>

using namespace std;

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    vector<int> answer;
    vector<int> tmp;
    
    for (int i = 0; i < progresses.size(); i++) {
        int r = 100 - progresses[i];
        if (r % speeds[i] == 0) {
            tmp.push_back(r / speeds[i]);
        }
        else {
            tmp.push_back(r / speeds[i] + 1);
        }
    }
    
    int max = 0;
    answer.push_back(1);
    for (int i = 1; i < tmp.size(); i++) {
        if (tmp[i] > tmp[max]) {
            max = i;
            answer.push_back(1);
        }
        else {
            answer.back()++;
        }
    }
    
    return answer;
}