class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
     int i = 0, j = 0;
    int m = commands.size();
    int k = 0;

    while (k < m) {
        if (commands[k] == "RIGHT")
            j++;
        else if (commands[k] == "LEFT")
            j--;
        else if (commands[k] == "UP")
            i--;
        else if (commands[k] == "DOWN")
            i++;

        k++;
    }
    
    return (i * n) + j;
    }
};





 