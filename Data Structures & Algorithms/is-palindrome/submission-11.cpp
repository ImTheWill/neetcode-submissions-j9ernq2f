class Solution {
public:
    bool isPalindrome(string s) {
        erase(s, ' ');
        int x = 0;
        int y = s.size()-1;
        for (char& ch : s) {
            ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
        }

        std::cout << s;
        while(x < y){
            char xChar = s[x];
            char yChar = s[y];
            if (xChar == '?' || xChar == ':' || xChar == ';' || xChar == '!' || xChar == '.' || xChar == ',' || xChar == '/'|| xChar == '\'') {
                x++;
                continue;
            }
            if (yChar == '?' || yChar == ':' || yChar == ';' || yChar == '!' || yChar == '.' || yChar == ',' || yChar == '/' || yChar == '\'') {
                y--;
                continue;
            }
            if(xChar != yChar){
                return false;
            }
            x++;
            y--;
        }
        return true;


    }
};
