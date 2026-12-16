class Solution {
public:
    bool isIsomorphic(string s, string t) {

        int mapST[256] = {0};
        int mapTS[256] = {0};

        for (int i = 0; i < s.length(); i++) {

            char a = s[i];
            char b = t[i];

            if (mapST[a] != 0 || mapTS[b] != 0) {

                if (mapST[a] != b || mapTS[b] != a) {
                    return false;
                }
            }
            else {
                mapST[a] = b;
                mapTS[b] = a;
            }
        }

        return true;
    }
};
