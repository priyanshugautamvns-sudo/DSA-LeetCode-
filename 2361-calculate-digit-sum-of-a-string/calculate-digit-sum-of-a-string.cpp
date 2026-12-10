class Solution {
public:
    string digitSum(string s, int k) {
        while(s.size()>k)
        {
            string s2="";
            int j=0;
            int f=k+1;
            while(j<s.size())
            {
                int sum=0;
                for(int i=0;i<k;i++)
                {
                    if(i+j==s.size()) 
                    {
                        j=s.size();
                        break;
                    }
                    sum+=s[i+j]-'0';
                }
                j+=k;
                string g=to_string(sum);
                s2+=g;

            }
            s=s2;
        }
        return s;
    }
};