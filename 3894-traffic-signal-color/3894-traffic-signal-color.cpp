class Solution {
public:
    string trafficSignal(int timer) {
        string a= "Green";
        string b= "Orange";
        string c= "Red";
        string d= "Invalid";
        if(timer==0) return a;
        else if(timer==30) return b;
        else if(timer<=90&&timer>30) return c;
        else return d;
    }
};