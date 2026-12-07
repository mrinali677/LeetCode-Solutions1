class Solution {
public:
    vector<int> twoSum(vector<int>& number, int target) {
        int n=number.size();
        int i=0;
        int j=n-1;
        while(i<j)
        {
            int k=number[i]+number[j];
            if(k<target)
            {
                i++;
            }
            
            else if(k>target)
            {
                j--;
            }
            
            else
            {
                return {i+1,j+1};
            }
        }    
        return {}; //return empty vector
        
    }
};