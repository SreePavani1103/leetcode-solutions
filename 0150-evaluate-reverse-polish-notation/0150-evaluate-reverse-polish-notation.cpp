class Solution {
public:
int operate(int a,int b, string s)
{
    char c=s[0];
    if(c=='+')
    return a+b;
    else if(c=='-')
    return a-b;
    else if(c=='*')
    return a*b;
    else
    return a/b;
}
bool isOperator(string s)
{
    if(s=="-"|| s=="+" || s=="*" || s=="/")
    {
        return true;
    }
    return false;
}
    int evalRPN(vector<string>& tokens) {
        stack<int>s;
        for(int i=0;i<tokens.size();i++)
        {   
            if(!isOperator(tokens[i]))
            {
                s.push(stoi(tokens[i]));
            }
            
            else
            {
                if(s.size()>=2){
                int b=s.top();
                s.pop();
                int a=s.top();
                s.pop();
                s.push(operate(a,b,tokens[i]));
                }
            }
        }
        return s.top();
    }
};