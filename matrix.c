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
  printf("Enter the dimensions of your Matrix:\n\tRows: ");
  scanf("%d", &rows1);
  while(rows1<=0){
    printf("Invalid input! Only Natural numbers allowed\n\tRe-enter Rows: ");
    scanf("%d", &rows1);
  }

  printf("\tColumns: "); 
  scanf("%d", &columns1);
  while(columns1<=0){
    printf("Invalid input! Only Natural numbers allowed\n\tRe-enter Columns: ");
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
  printf("\nEnter values of each element of Input Matrix-A:\n");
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

    //Determinant finder for NxN format
    case 7:
      {
        float det=1;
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
        printf("\nDeterminant of Matrix A = %.2f\n", det);
      }
      break;

    //Checks matrix types
    case 8:
      {
        float nullSum=0,diffS=0,diffSum=0,nonDigoSum=0,tempMat[rows1][columns1];
        printf("\nMatrix A is a -\n");
        for (int i=0;i<rows1;i++){
          for (int j=0;j<columns1;j++){
              tempMat[i][j] = iMat1[i][j];
              if(tempMat[i][j] < 0){
                tempMat[i][j] = -1 * tempMat[i][j];
              }
              nullSum = nullSum + tempMat[i][j];
          }
        }
        if ( nullSum==0){
          printf("\tNULL Matrix\n");
        }
        if (rows1 == 1){
          printf("\tRow Matrix\n");
        }
        if (columns1 == 1){
          printf("\tColumn Matrix\n");
        }
        if (rows1 == columns1){
          printf("\tSquare Matrix\n");

          for(int i=0;i<rows1;i++){
            for(int j=0;j<columns1;j++){

              //Diagonal Matrix Check : It's here because it has to be a square matrix
              if(i!=j){ 
                float tempD=iMat1[i][j];//to prevent -ve + +ve = 0
                if(tempD<0){
                  tempD = (-1) * tempD;
                }
                nonDigoSum = nonDigoSum + tempD;  
              }
              //Scalar Matrix Check : It's here because it has to be a square matrix
              if(i==j){
                float tempS;//to prevent -ve + +ve = 0
                tempS=iMat1[i][j];
                diffS = tempS - iMat1[0][0];
                if(diffS<0){
                  diffS = diffS * (-1);
                }
                diffSum = diffSum + diffS;
              }
            } 
          }
          if( nonDigoSum == 0){
            printf("\tDiagonal Matrix\n");
            if(diffSum == 0){
              printf("\tScalar Matrix\n");//It will exclude the non-diagonal elements who are non-zero
            } 
          }
          
        }else{
          printf("\tRectangular Matrix\n");
          break;
        } 
      }
      break;
  }

  printf("\n");
  return 0;
}
