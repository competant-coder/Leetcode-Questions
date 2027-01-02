class Solution {
public:
    bool validSol(std::string str1, std::string str2, std::string gcdString, int gcd) {
        std::string compareString; 
        for (int i = 0; i < str2.size() / gcd; i++) {
            compareString += gcdString; 
        }
        if (str2 != compareString) {
            return false; 
        }

        compareString.clear(); 

        for (int i = 0; i < str1.size() / gcd; i++) {
            compareString += gcdString; 
        }
        if (str1 != compareString) {
            return false; 
        }

        return true;
    }

    std::string gcdOfStrings(std::string str1, std::string str2) {
        if (str1 == str2) {
            return str1; 
        }
        std::string gcdString; 
        int gcd = std::gcd(str1.size(), str2.size());
        for (int i = 0; i < gcd; i++) {
            gcdString += str1[i]; 
        }
        
        if (validSol(str1, str2, gcdString, gcd)) {
            return gcdString; 
        }
        return ""; 
    }
};