class Solution {
public:
    string trafficSignal(int timer) {
        string signal = "Invalid";

        if(timer == 0) return "Green";
        else if(timer == 30) return "Orange";
        else if(timer > 30 && timer <= 90) return "Red";

        return signal;
    }
};