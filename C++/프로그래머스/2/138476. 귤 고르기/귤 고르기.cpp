#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

int solution(int k, vector<int> tangerine) {
    int answer = 0;
    
    unordered_map<int, int> m;

    for (int size: tangerine) {
        m[size]++;
    }

    vector<int> size_list;
    
    for (auto& p: m) {
        size_list.push_back(p.second);
    }
    
    sort(size_list.begin(), size_list.end(), greater<int>());
    
    for (int size: size_list) {
        k -= size;
        answer++;
        if (k <=0)
            return answer;
    }
}