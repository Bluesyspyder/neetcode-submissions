
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> bill;
        int five=0,ten=0,twenty=0,money=0;

        for(int c : bills){
            if(c == 5){
                five++;
                money += 5;
            }
            else if(c == 10){
                if(five!=0){
                    five--;ten++;
                    money += 5;
                }
                else{return false;}
            }
            else{
                if(money >= 15){
                    if(five >= 1 && ten >= 1){
                        five --;
                        ten--;
                    }
                    else if(five >= 3){
                        five -= 3;
                    }
                    else{return false;}
                }
                else{return false;}
            }
        }
        return true;
    }
};
