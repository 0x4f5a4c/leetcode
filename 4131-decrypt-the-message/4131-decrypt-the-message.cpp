class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string token;
        string result = "";
        bool first_word = true;

        while (ss >> token) {
            size_t has_pos = token.find('#');
            string word = token.substr(0, has_pos);
            string key_str = token.substr(has_pos + 1);

            long long key = stoll(key_str);
            int shift = key % 26;

            string decrypt_word = "";
            for (char ch : word) {
                char new_char = (ch - 'a' - shift + 26) % 26 + 'a';
                decrypt_word += new_char;
            }

            if (!first_word) result += " ";
            result += decrypt_word;
            first_word = false;
        }
        return result;
    }
};