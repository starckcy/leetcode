class Solution {
public: 
    int nthUglyNumber(int n) {
        vector<int> temp;
        temp.push_back(1);
        
        int i=0, j=0, k=0;
        while(temp.size() < n){
            int mini = min({temp[i]*2, temp[j]*3, temp[k]*5});
            temp.push_back(mini);
            
            if(temp[i]*2==mini) i++;
            if(temp[j]*3==mini) j++;
            if(temp[k]*5==mini) k++;
        }
        
        return temp[temp.size()-1];
    }
};