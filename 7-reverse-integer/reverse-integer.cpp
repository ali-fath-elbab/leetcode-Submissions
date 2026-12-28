class Solution {
public:
    int reverse(int x) {
        if (x ==INT_MIN) 
        return 0; 
        bool sign=true;
          int ans=0;
        if(x<0){
            sign=false;
            x=x*(-1);
        }
       while(x>0){
        if(ans>INT_MAX/10) 
        return 0; 
        ans=ans*10;
        ans+=x%10;
        x=x/10;
       } 
       if(sign==false){
        return -ans;
       }
       return ans;
    }
};