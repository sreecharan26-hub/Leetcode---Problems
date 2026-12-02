class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string>v;
        int n = rain .size();
        int a =0;
        int b = 0;
        for(int i=0;i<n;i++){
            if(i+1<n and rain[i]==1 and rain[i+1]==1){
                if(a<=b){
                   v.push_back("Alice");
                   a++;
                }
                else {
                    v.push_back("Bob");
                    b++;
                }
            }
            
            else if(rain[i]==1){
                v.push_back("Bob");
                b++;
            }
            else{
                v.push_back("None");
            }
        }
        return v;
    }
};