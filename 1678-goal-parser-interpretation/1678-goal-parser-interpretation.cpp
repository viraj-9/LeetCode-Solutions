class Solution {
public:
    string interpret(string command) {
        int n = command.length();
        string result = "";
        if(command[0] != '(' && command[0] != ')') result += command[0];
        for(int i = 1; i<n; i++){
            if(command[i] == ')' && command[i-1] == '(') result += "o";
            if(command[i] != '(' && command[i] != ')') result += command[i];
        }

        return result;
    }
};