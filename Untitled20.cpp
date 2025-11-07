#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main (){
	int number,choice,i,j,flag,sum,average,temp,value,count;
	int arr[100];
	while(1) {
		printf("\n*************Menu************\n");
		printf("1.moi ban nhap so luong va phan tu mang :\n");
		printf("2.cac gia tri trong mang la :\n");
		printf("3.cac so chinh phuong nam trong mang la :\n");
		printf("4.gia tri trung binh cua cac phan tu la :\n");
		printf("5.Them moi mot phan tu cuoi mang :\n");
		printf("6.xoa mot phan tu :\n");
		printf("7.xap xep theo thu tu giam dan :\n");
		printf("8.tim kiem va hien thi vi tri can tim :\n");
		printf("9.in ra cac phan tu chi xuat hien mot lan trong mang :\n");
		printf("10.sap xep theo thu tu nguoc lai :\n");
		printf("exit\n");
		scanf("%d",&choice);
		
		switch(choice) {
			case 1 :
				printf("moi ban nhap so luong phan tu : ");
				scanf("%d",&number);
				if(number>100 || number <0){
					printf("so khong hop le vui long nhap lai");
					break;
				}
				for(i=0;i<number;i++){
					printf("[%d]",i);
					scanf("%d",&arr[i]);
				}
			break;
			
			case 2 :
				printf("cac gia tri vua nhap la :");
				for(i=0;i<number;i++){
					printf(" %d ",arr[i]);
				}
			break;
			
			case 3:
				
				printf("so chinh phuong co trong mang la : ");
				for(i=0;i<number;i++){
					int can = sqrt(arr[i]);
					if(can * can == arr[i]){					
					printf("%d ", arr[i]);		}
					}
				break;
			
			case 4 :
				printf("gia tri trung binh cac phan tu trong mang la :");
				sum=0;
				for(i=0;i<number;i++){
					sum+= arr[i];					
				}
				average = sum/number;
				printf("%d",average);
				break;
			
			case 5 :
				
			case 6 :
				
			case 7 :
				for(i=0;i<number-i;i++){
					for(j=0;j<number-i-1;j++)
					if(arr[j+1]>arr[j]){
						temp=arr[j];
						arr[j]=arr[j+1];
						arr[j+1]=temp;
					}
					
				}
				printf("phan tu duoc xap xep theo thu tu giam dan la :");
				for(i=0;i<number;i++){
					printf(" %d ",arr[i]);
				}
				break;
				
				case 8 :
					printf("nhap so can tim :");
					scanf("%d",&value);
					flag=-1;
					for(i=0;i<number;i++){
						if(arr[i]==value)
						flag=i;
					}
					if(flag!=-1){
						printf("so vua nhap la %d xuat hien tai vi tri %d ",value,flag);
					}
					break;
					
				case 9 :
					printf("Cac phan tu chi xuat hien mot lan la: ");
					for(i=0; i<number; i++){
						count = 0;
						for(j=0; j<number; j++){
							if(arr[i] == arr[j])
								count++;
					}
						if(count == 1){
						printf("%d ", arr[i]); } 
					}
						printf("\n");					
					break;
				case 10 :
					printf("in theo thu tu nguoc lai la :");
					for(i=number-1;i>-1;i--){
						printf(" %d ",arr[i]);
					}
					break;
				case 11 :
					exit(0);
					break;
				
				default :
					printf("vui long nhap dung chuong trinh ");
					break;
		}
	}
	
	
	
	
	return 0;
}
