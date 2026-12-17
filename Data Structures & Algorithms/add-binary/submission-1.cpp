class Solution {
public:
    string addBinary(string a, string b) {
        int l=a.size()-1;
        int s=b.size()-1;
        string str="";
        bool carry=false;
        while(l>=0 && s>=0){
            int sum=(a[l]-'0')+(b[s]-'0');
            if(sum==0){
                if(carry==false){
                    str+='0';
                    }
                else{
                    str+='1';
                    carry=false;
                }
            }else if(sum==1){
                if(carry==false){
                    str+='1';
                }else{
                    str+='0';
                    carry=true;
                }
            }else{
                str+='0';
                carry=true;
            }
            l--;
            s--;
        }
        while(l>=0){
            if(a[l]=='0'){
                if(carry==true){
                    str+='1';
                    carry=false;
                }else{
                    str+='0';
                }
            }
            else{
                if(carry==true){
                    str+='0';
                }else{
                    str+='1';
                }
            }    
            l--;
        }
        while(s>=0){
            if(b[s]=='0'){
                if(carry==true){
                    str+='1';
                    carry=false;
                }else{
                    str+='0';
                }
            }
            else{
                if(carry==true){
                    str+='0';
                }else{
                    str+='1';
                }
            }    
            s--;
        }
        if(carry) {
            str += '1';
        }
        reverse(str.begin(),str.end());
        return str;
    }
};