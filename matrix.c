#include<stdio.h>
int main()
{
  int opr,rows1,rows2,columns1,columns2;

  //Option to chhose which matrix operation user want to run
  printf ("Choose the Matrix operation by Serial Number:\n1\tAddition\n2\tSubtraction\n3\tScalar Multiplication\n4\tTranspose\n5\tTrace\n6\tMatrix Multiplication\n7\tDeterminant\n8\tCheck Matrix type\n9\tPower of Matrix\n10\tCofactor/Adjoint\n11\tInverse(A^-1)\n12\tRank/Row Echelon Form\n13\tSolve AX = B\n\nEnter your option: ");

  scanf("%d", &opr);

  //If user choose option outside the range already program invalids
  while(opr>=14 || opr<=0){
    printf("Invalid input! Choose between 1-13\nRe-enter option: ");
    scanf("%d", &opr);
  }

  //To show user what has been chosen
  switch(opr){
    case 1:
    printf("\nYou selected: Addition\n\n");
    break;

    case 2:
    printf("\nYou selected: Subtraction\n\n");
    break;

    case 3:
    printf("\nYou selected: Scalar Multiplication\n\n");
    break;

    case 4:
    printf("\nYou selected: Transpose\n\n");
    break;

    case 5:
    printf("\nYou selected: Trace\n\n");
    break;

    case 6:
    printf("\nYou selected: Matrix Multiplication\n\n");
    break;

    case 7:
    printf("\nYou selected: Determinant\n\n");
    break;

    case 8:
    printf("\nYou selected: Check Matrix Type\n\n");
    break;

    case 9:
    printf("\nYou selected: Power of Matrix\n\n");
    break;

    case 10:
    printf("\nYou selected: Cofactor/Adjoint\n\n");
    break;

    case 11:
    printf("\nYou selected: Inverse (A^-1)\n\n");
    break;

    case 12:
    printf("\nYou selected: Rank/Row Echelon Form\n\n");
    break;

    case 13:
    printf("\nYou selected: Solve AX = B\n\n");
    break;
  }
  //Asking for INPUT MATRIX-A Dimension from user
  printf("Enter the dimensions of your Matrix:\n Rows: ");
  scanf("%d", &rows1);
  while(rows1<=0){
    printf("Invalid input! Only Natural numbers allowed\nRe-enter Rows: ");
    scanf("%d", &rows1);
  }

  printf(" Columns: "); 
  scanf("%d", &columns1);
  while(columns1<=0){
    printf("Invalid input! Only Natural numbers allowed\nRe-enter Columns: ");
    scanf("%d", &columns1);
  }

  //check if square matrix
  if(opr == 5 || opr == 7 || opr == 9 || opr == 10  || opr == 11){
    while(rows1!=columns1){

      printf("A is not a Square Matrix\nEnter dimensions again:\n\tRows: ");
      scanf("%d", &rows1);
      while(rows1<=0){
        printf("Invalid input! Only Natural numbers allowed\nRe-enter Rows: ");
        scanf("%d", &rows1);
      }

      printf("\tColumns: ");
      scanf("%d", &columns1);
      while(columns1<=0){
        printf("Invalid input! Only Natural numbers allowed\nRe-enter Columns: ");
        scanf("%d", &columns1);
      }

    }
  }
  //Asking for INPUT MATRIX-A Values one-by-one from user
  float inputMatrix1[rows1][columns1];
  printf("Enter values of each element of Input Matrix-A:\n");
  for (int i=0; i<rows1; i++){
    for(int j=0; j<columns1; j++){
      printf("\nA[%d,%d] = ", i+1,j+1);
      scanf("%f", &inputMatrix1[i][j]);
    }
  }
  //Showing the INPUT MATRIX-A  in whole Matrix Form
  printf("\nInput Matrix A = \n\n");
  for(int i=0; i<rows1; i++){
    for(int j=0; j<columns1; j++){
      printf("%.2f\t", inputMatrix1[i][j]);
    }
    printf("\n");
  }
  printf("\n");

  //TRACE do not need 2nd Input---its the sum of diagonal elements of a matrix
  if(opr == 5){
    float traceSum = 0;
    for(int i=0; i<rows1; i++){
      for(int j=0; j<columns1; j++){
        if(i==j){
          traceSum = traceSum + inputMatrix1[i][j];
        }
      }
    } 
    printf("Trace of Matrix A = %.2f\n", traceSum);
    return 0;
  }


  return 0;
}
