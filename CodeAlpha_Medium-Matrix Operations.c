#include<stdio.h>
void MatrixAddition(int R1,int R2,int C1,int C2,int M1[R1][C1],int M2[R2][C2]){
	int sum[R1][C1];
	for(int i=0;i<R1;i++){
		for(int j=0;j<C1;j++){
			sum[i][j]=M1[i][j]+M2[i][j];
		}
	}
	printf("\nThe Addition of two matrices:");
	printf("\n");
	for(int i=0;i<R1;i++){
		for(int j=0;j<C1;j++){
			printf("%d ",sum[i][j]);
		}
		printf("\n");
	}
}
void MatrixMultiplication(int R1,int R2,int C1,int C2,int M1[R1][C1],int M2[R2][C2]){
	int product[R1][C2];
	for(int i=0;i<R2;i++){
		for(int j=0;j<C1;j++){
			product[i][j]=0;
			for(int k=0;k<R1;k++){
				product[i][j]=product[i][j]+M1[i][k]*M2[k][j];
		}
		}
	}
	printf("\nThe Multiplication of two matrices:");
	printf("\n");
	for(int i=0;i<R1;i++){
		for(int j=0;j<C2;j++){
			printf("%d ",product[i][j]);
		}
		printf("\n");
	}
}
void MatrixTranspose(int R1,int R2,int C1,int C2,int M1[R1][C1],int M2[R2][C2]){
	int trans1[R1][C1],trans2[R2][C2];
	for(int i=0;i<R1;i++){
		for(int j=0;j<C1;j++){
			trans1[i][j]=M1[j][i];
		}
	}
	printf("\nThe Transpose of matrix 1:");
	printf("\n");
	for(int i=0;i<R1;i++){
		for(int j=0;j<C1;j++){
			printf("%d ",trans1[i][j]);
		}
		printf("\n");
	}
	for(int i=0;i<R2;i++){
		for(int j=0;j<C2;j++){
			trans2[i][j]=M2[j][i];
		}
	}
	printf("\nThe Transpose of matrix 2:");
	printf("\n");
	for(int i=0;i<R2;i++){
		for(int j=0;j<C2;j++){
			printf("%d ",trans2[i][j]);
		}
		printf("\n");
	}
}
int main(){
	int r1,r2,c1,c2;
	printf("Enter the number of rows and columns in matrix 1:");
	printf("\n");
	scanf("%d %d",&r1,&c1);
	printf("\nEnter the number of rows and columns in matrix 2:");
	printf("\n");
	scanf("%d %d",&r2,&c2);
	// adddition is possible if only two matrices have same no. of rows and columns
	// multiplication is possible if only the no. of columns in first matrix and no. of rows in second matrix are same
	while(c2!=r1 || r1!=r2 || c1!=c2){
		printf("\nEnter the correct number of columns in matrix 1:");
		scanf("%d",&c1);
		printf("\nEnter the correct number of rows in matrix 2:");
		scanf("%d",&r2);
		printf("\nEnter the correct number of columns in matrix 2:");
		scanf("%d",&c2);
	}
	int m1[r1][c1],m2[r2][c2];
	printf("\nEnter the elements of matrix 1:");
	printf("\n");
	for(int i=0;i<r1;i++){
		for(int j=0;j<c1;j++){
			scanf("%d",&m1[i][j]);
		}
		printf("\n");
	}
	printf("\nEnter the elements of matrix 2:");
	printf("\n");
	for(int i=0;i<r2;i++){
		for(int j=0;j<c2;j++){
			scanf("%d",&m2[i][j]);
		}
		printf("\n");
	}
	MatrixAddition(r1,r2,c1,c2,m1,m2);
	MatrixMultiplication(r1,r2,c1,c2,m1,m2);
	MatrixTranspose(r1,r2,c1,c2,m1,m2);
	return 0;
}