/*Rule for Operators
When you read an operator:
Case 1
Current operator has higher precedence than the stack top.

Example:
Stack Top = +
Current   = *
                                       
➡️ Push the current operator.
Case 2
Current operator has lower or equal precedence than the stack top.

Example:
Stack Top = *
Current   = +

➡️ Pop from the stack until this condition is no longer true.
Then push the current operator.
*/
