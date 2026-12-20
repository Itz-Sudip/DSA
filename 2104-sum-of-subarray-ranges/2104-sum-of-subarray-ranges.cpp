class Solution {
public:
    void nse(vector<int> a,vector<int> &b){
        stack<int> st;
        int n=a.size();
        for(int i=a.size()-1;i>=0;i--){
            while(!st.empty() && a[i]<=a[st.top()]) st.pop();
            b[i]=st.empty()?n:st.top();
            st.push(i);
        }
    }

    void nge(vector<int> a,vector<int> &b){
        stack<int> st;
        int n=a.size();
        for(int i=a.size()-1;i>=0;i--){
            while(!st.empty() && a[i]>=a[st.top()]) st.pop();
            b[i]=st.empty()?n:st.top();
            st.push(i);
        }
    }

    void pse(vector<int> a,vector<int> &b){
        stack<int> st;
        int n=a.size();
        for(int i=0;i<n;i++){
            while(!st.empty() && a[i]<a[st.top()]) st.pop();
            b[i]=st.empty()?-1:st.top();
            st.push(i);
        }
    }

    void pge(vector<int> a,vector<int> &b){
        stack<int> st;
        int n=a.size();
        for(int i=0;i<n;i++){
            while(!st.empty() && a[i]>a[st.top()]) st.pop();
            b[i]=st.empty()?-1:st.top();
            st.push(i);
        }
    }

    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int> NSE(n),PSE(n),NGE(n),PGE(n);
        nse(nums,NSE);
        pse(nums,PSE);
        nge(nums,NGE);
        pge(nums,PGE);
        long long sum=0;
        for(int i=0;i<n;i++){
            long long a=i-PGE[i];
            long long b=NGE[i]-i;
            long long s1=a*b*nums[i];

            long long x=i-PSE[i];
            long long y=NSE[i]-i;
            long long s2=x*y*nums[i];
            sum+=(s1-s2);
        }
        return sum;
    }
};