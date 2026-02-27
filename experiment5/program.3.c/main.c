#include <stdio.h>

int main()
{
  char operator;
  float num1, num2, result;
  
  //Taking input from user
  
  printf("Enter Operator (+, -, / , *) : ");
  scanf("%c", &operator);
  
  printf("Enter Two Numbers : ");
  scanf("%f %f", &num1, &num2);
  
  if (operator == '+'){
      
      printf("he Addition of two number is :%.2f", num1 + num2);
  }
  
  else if (operator == '-'){
      
      printf("he Substraction of two number is :%.2f", num1 - num2);
  }
  
  else if (operator == '*'){
      
      printf("he Multiplication of two number is :%.2f", num1 * num2);
  }
  
  else if (operator == '/'){
      
      printf("he division of two number is :%.2f", num1 / num2);
  }
  
 
  else {
      
      printf("Invalid Operator!!......Enter Again");
  }
  
  return 0;
}