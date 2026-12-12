class Solution {
public:
    string reverseWords(string s) {
        string z="";
        reverse(s.begin(),s.end());
        cout<<s<<endl;
        int i=0,j=0;
        while(i<s.length() && j<s.length()){
            if((s[j]>='A' && s[j]<='Z') || (s[j]>='a' && s[j]<='z') || (s[j] >= '0' && s[j] <= '9')){
                j++;
            }
            else if(s[j]==' ' && i!=j){
                string k=s.substr(i,j-i);
                reverse(k.begin(),k.end());
                z+=k;
                z+=" ";
                i=j+1;
                j++;
            }
            else{
                i++;
                j++;
            }
        }
        if (i < j) {
            string k = s.substr(i, j-i);
            reverse(k.begin(), k.end());
            z += k;
        }
        i=0,j=z.length()-1;
        while(i<z.length()){
            if((z[i]>='A' && z[i]<='Z' ) || (z[i]>='a' && z[i]<='z') || (z[i] >= '0' && z[i] <= '9') ){
                break;
            }
            else{
                i++;
            }
        }
        while(j>=0){
            if((z[j]>='A' && z[j]<='Z' ) || (z[j]>='a' && z[j]<='z') || (z[j] >= '0' && z[j] <= '9')){
                break;
            }
            else{
                j--;
            }
        }
        return z.substr(i,j-i+1);
    }
};