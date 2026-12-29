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
  //Asking for INPUT MATRIX-A(iMat1) Dimension from user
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

  //check if iMat1 is a square matrix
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
  //Asking for INPUT MATRIX-A(iMat1) Values one-by-one from user
  float iMat1[rows1][columns1];
  printf("Enter values of each element of Input Matrix-A:\n");
  for (int i=0; i<rows1; i++){
    for(int j=0; j<columns1; j++){
      printf("\nA[%d,%d] = ", i+1,j+1);
      scanf("%f", &iMat1[i][j]);
    }
  }
  //Showing the INPUT MATRIX-A(iMat1)  in whole Matrix Form
  printf("\nInput Matrix A = \n\n");
  for(int i=0; i<rows1; i++){
    for(int j=0; j<columns1; j++){
      printf("%.2f\t", iMat1[i][j]);
    }
    printf("\n");
  }
  printf("\n");

  
  switch( opr ){
    //Scalar multiplication to iMat1
    case 3:
      {
        
        float scalar,rMat[rows1][columns1];
        printf("\nEnter the Scalar value: ");
        scanf("%f", &scalar);
        printf("\nResult:\n\n");
        for(int i=0;i<rows1;i++){
          for(int j=0;j<columns1;j++){
            rMat[i][j] = scalar * iMat1[i][j];
            printf("%.2f\t",rMat[i][j]);
          }
          printf("\n");
        }
        printf("\n\n");
      }
      break;

    //Transpose:Just convert Rows<---->Columns
    case 4:
      { 
        float transpose[columns1][rows1];
        for(int i=0;i<rows1;i++){
          for(int j=0;j<columns1;j++){
            transpose[j][i]=iMat1[i][j];
          }
        }
        printf("\nTranspose of A:\n\n");
        for(int i=0;i<columns1;i++){
          for(int j=0;j<rows1;j++){
            printf("%.2f\t",transpose[i][j]);
          }
          printf("\n");
        }
        printf("\n");
      }
      break;

    //TRACE do not need 2nd Input---its the sum of diagonal elements of a matrix  
    case 5:
      {
        float traceSum = 0;
        for(int i=0; i<rows1; i++){
          for(int j=0; j<columns1; j++){
            if(i==j){
              traceSum = traceSum + iMat1[i][j];
            }
          }
        } 
        printf("Trace of Matrix A = %.2f\n", traceSum);
      }
      break;

    //Determinant of matrix 2x2,3x3 first then rest in NxN format
    case 7:
      {
        float det=0;
        if(rows1 == 1){
          det = iMat1[0][0];
        }else if(rows1 == 2){
          det = ( (iMat1[0][0] * iMat1[1][1]) - (iMat1[0][1] * iMat1[1][0]));
        }else if(rows1 == 3){
          det = 
            iMat1[0][0] * ((iMat1[1][1]*iMat1[2][2]) - (iMat1[1][2]*iMat1[2][1]) )
          + iMat1[0][1] * ((iMat1[1][2]*iMat1[2][0]) - (iMat1[1][0]*iMat1[2][2]) )
          + iMat1[0][2] * ((iMat1[1][0]*iMat1[2][1]) - (iMat1[1][1]*iMat1[2][0]) )
          ;       
        }else{
          det = 1;
          float temp[rows1][columns1];
          for(int i=0;i<rows1;i++){
            for(int j=0;j<columns1;j++){
              temp[i][j] = iMat1[i][j];
            }
          }
          for(int i=0;i<rows1;i++){
            if(temp[i][i] == 0){
              int swapRow = -1; // (-1) means "not found yet"
              for(int r = i+1;r<rows1;r++){
                if(temp[r][i] != 0){
                  swapRow = r;
                  break;
                }
              }
              if(swapRow == -1){
                det = 0;
                break;
              }else{
                for(int c=i; c<columns1;c++){
                  float swapTemp;
                  swapTemp = temp[i][c];
                  temp[i][c] = temp[swapRow][c];
                  temp[swapRow][c] = swapTemp;
                }
                det= -det;
              }
            }
            for(int k=i+1;k<rows1;k++){
              float factor = temp[k][i]/temp[i][i];
              for(int j=i; j<columns1;j++){
                temp[k][j] = temp[k][j] - factor * temp[i][j];
              }
            }
          }
          for(int i=0;i<rows1;i++){
            det = det * temp[i][i];
          }
        }
        printf("\nDeterminant of Matrix A = %.2f\n", det);
      }
      break;



  }

  return 0;
}
