class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> answer;
        answer.reserve(n); /*new thing : instead of creating new block of memory and then gets wasted when n is tiny..just increasing the capacity is better*/
        for(int i=1;i<=n;i++)
        {
            if(i%3==0 && i%5==0){
               answer.push_back("FizzBuzz"); 
            }
            else if(i%3==0)
            {
                answer.push_back("Fizz");
            }
            else if(i%5==0)
            {
                answer.push_back("Buzz");
            }
            else
            {
                answer.push_back(to_string(i));//to_string:used to convert int to string..here i is int which cannot be pushed to a string vector
            }
            
        }
        return answer;
        
        
    }
};