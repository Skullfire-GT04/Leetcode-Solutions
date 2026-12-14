#include <iostream>
#include <algorithm>
#include <vector>



class Solution{

    private:
    void quick_sort(std::vector<int>& nums, int low, int high){
        if(low >= high) return;
        int comp_ptr = low, swap_ptr = low - 1;
        int index = low;
        while(index < high){
            if(nums[index] < nums[high]){
                swap_ptr++;
                int temp = nums[swap_ptr];
                nums[swap_ptr] = nums[index];
                nums[index] = temp;
            }
            index++;
        }
        swap_ptr++;
        int temp = nums[swap_ptr];
        nums[swap_ptr] = nums[high];
        nums[high] = temp;
        quick_sort(nums, low, swap_ptr - 1);
        quick_sort(nums, swap_ptr + 1, high);
    }

    public:
    int maxSelectedElements(std::vector<int>& nums){
        quick_sort(nums, 0, nums.size() - 1);
        std::vector<int> dp = std::vector<int>(nums.size(), 0);
        for(int i = 0; i < dp.size(); i++){
            int index = i;
            int count = 1;
            while(index < nums.size()){
                break;
            }
            dp[i] = count;
        }

        int max_count = 0;
        for(auto c : dp) max_count = c > max_count ? c : max_count;
        return max_count;
    }
};




int main(){

    std::vector<int> temp = {2, 1, 5, 1, 1};
    std::cout << "Max consecutive elements in array after modifications : " << Solution().maxSelectedElements(temp) << std::endl;

    return 0;
}