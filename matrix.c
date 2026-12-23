#include<stdio.h>
int main()
{
  int opr,rows1,rows2,columns1,columns2;

  //Option to chhose which matrix operation user want to run
  printf ("Choose the Matrix operation by Serial Number:\n1\tAddition\n2\tSubtraction\n3\tScalar Multiplication\n4\tTranspose\n5\tTrace\n6\tMatrix Multiplication\n7\tDeterminant\n8\tCheck Matrix type\n9\tPower of Matrix\n10\tCofactor/Adjoint\n11\tInverse(A^-1)\n12\tRank/Row Echelon Form\n13\tSolve AX = B\n\nEnter your option: ");

  scanf("%d", &opr);

  //If user choose option outside the range already program invalids and cancel operation
  if(opr>=14 || opr<=0){
    printf("Invalid input! Choose between 1-13\n");
    return 0;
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

  return 0;
}