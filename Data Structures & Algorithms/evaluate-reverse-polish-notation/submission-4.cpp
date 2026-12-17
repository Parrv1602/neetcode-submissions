class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> nums{};
        int res{};
        for (const auto& item: tokens)
        {
            if (item == "+" || item == "-" || item == "*" || item == "/")
            {
                int item1 = nums.top(); nums.pop();
                int item2 = nums.top(); nums.pop();
            
            //addition and subtraction are commutative so order of operands doesn't matter.
                if (item == "+") nums.push(item1 + item2); 
                else if (item == "-") nums.push(item2 - item1);
                else if (item == "*") nums.push(item2*item1);       
                else if (item == "/") nums.push(item2/item1);
            }
            else nums.push(std::stoi(item)); //stoi = string to integer
        }

        return nums.top();
    }
};
