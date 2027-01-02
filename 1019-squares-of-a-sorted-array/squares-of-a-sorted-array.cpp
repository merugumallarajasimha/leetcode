class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;
        for (int i=0;i<nums.size();i++){
            if (nums[i]>=0) {
                pos.push_back(nums[i]);
            }else{
                neg.push_back(nums[i]);
            }
        } //for ended we have 2 arrays 
    if(neg.size()==0) {
        for (int i =0;i<nums.size();i++){
            nums[i]=nums[i]*nums[i];
        }
        return nums;
    }   // postive array is given 
     if(pos.size()==0) {
        for (int i =0;i<nums.size();i++){
            nums[i]=nums[i]*nums[i];
        }
        sort(nums.begin(),nums.end());
        return nums;
    } // negative array is given
    int k=0;
    int m =neg.size();
    int n= pos.size();
    vector<int> res(n+m);
    for (int i=0;i<n;i++){
        pos[i]=pos[i]*pos[i];
    }
    for (int j=0;j<m;j++){
        neg[j]=neg[j]*neg[j];
    }
    sort(neg.begin(),neg.end());

    int i=0,j=0;
    while (i<n && j<m){
        if (pos[i]<neg[j]){
            res[k]=pos[i];
            i+=1;
            k+=1;
        }else{
            res[k]=neg[j];
            k+=1;
            j+=1;
        }
        }
        while (j<m){
            res[k]=neg[j];
            k+=1;
            j+=1;
        }
        while (i<n){
            res[k]=pos[i];
            k+=1;
            i+=1;
        }
        return res;
    }
    
    
};