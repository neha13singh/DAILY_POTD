class Solution {
public:
    string resultingString(string s) {

        string st = "";

        for(char ch : s)
        {
            if(!st.empty())
            {
                int diff = abs(ch - st.back());

                if(diff == 1 || diff == 25)
                {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(ch);
        }

        return st;
    }
};
