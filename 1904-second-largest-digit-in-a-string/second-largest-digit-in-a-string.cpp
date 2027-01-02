class Solution {
public:
    int secondHighest(string s) {
        int lar = -1;
        int slar = -1;
        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
                int temp = s[i] - '0';
                if( temp > lar ){
                    slar = lar;
                    lar = temp;
                }else if(slar < temp && temp!=lar){
                     slar = temp;
                }
            } 
        }
        return slar;
    }
};