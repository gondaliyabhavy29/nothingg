class Solution {
public:
    string trafficSignal(int ti) {
        if(ti==0){
            return "Green";
        }
        else if(ti==30){
            return "Orange";
        }
        else if(ti>30&&ti<=90){
            return "Red";
        }
        else{
            return "Invalid";
        }
    }
};