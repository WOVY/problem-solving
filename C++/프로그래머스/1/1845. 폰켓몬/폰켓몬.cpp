#include <vector>
#include <unordered_set>

using namespace std;

int solution(vector<int> nums)
{
    unordered_set<int> s;
    
    for (int num: nums) {
        s.insert(num);
    }
    
    if (nums.size() / 2 < s.size())
        return nums.size() / 2;
    else
        return s.size();
    
}