#include <iostream>
using namespace std;

//=====================================
//Objective:To find the successor of the given input
//Input:Takes the ainteger as input
//Return Value:returns an integer which is the succ
//Side Effects:None 
//=====================================
int succ(int curr)
{
//Approach:incremanting the current value in memory and returning it
return ++curr;
}


//=====================================
//Precondition:the input should be a positive number
//Objective:To find the predecessor of the given input value
//Input:Takes the a positive integer as input and another integer default parameter
//Return Value:returns an integer which is the predecessor value
//Side Effects:None 
//=====================================


int pred(int value,int pred_candidate=0)
{
//Approach: we define a default value of pred_candididate to 0 and use recursion till we hit our base case
if(value<=0)
{
return -1;
}
//Base Case: if successor of the pred_candidate is equal to the value given, we return the pred_candidate which is our answer.
if(succ(pred_candidate)==value)
return pred_candidate;

//Recursion:we call the pred function again with incremented value of pred_candidate.
return pred(value,succ(pred_candidate));
}



//========================================================================================
//Objective: To compute the sum of two numbers num1 and num20
//Input:Two integers num1 and num2
//Return value:Return an int the computed sum
//Side effects:None
//========================================================================================
int sum(int a,int b){
    //Approach:Incrementing the first number and decrementing the second number till the second number reaches 0

    //Base case
    //When b reaches 0 means that we have added all of b to a
    if(b==0)
    return a;

    //Recursive case
    return sum(succ(a),pred(b));
}














//========================================================================================
//Objective: To compute the multiplication of two numbers num1 and num2
//Input:Two integers num1 and num2
//Return value:Return an int the computed product
//Side effects:None
//========================================================================================
int mul(int a,int b,int prod=0){
    //Approach:Adding a to a and storing result in prod then adding a to prod
    //Base case
    //When b reaches 0 we return prod
    if(b==0)
    return prod;

    //Recursive case
    return mul(a,pred(b),sum(a,prod));
}









//=========================================================
//Main driver function
//Side Effects: uses the std i/o stream to displat the output and uses std input to take integer as input
//=========================================================



int main()
{
int a,b;
cout<<"enter the two numbers whose sum need to be computed"<<endl;
cin>>a>>b;
cout<<"computed product:"<<mul(a,b);
}