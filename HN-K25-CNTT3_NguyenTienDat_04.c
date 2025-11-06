#include<stdio.h>
#include<math.h>
int main(){
	int n,a[100];
	int choose;
	char comfirm ='Y';
	int temp,max_idx,j,index;;
do{

	printf("\n===============================MENU===============================");
	printf("\n1.Nhap so luong phan tu va gia tri cua phan phan tu cho mang"); 
	printf("\n2.In ra cac gia tri phan tu trong mang");
	printf("\n3.In cac so lon hon gia tri trung binh cua cac phan tu trong mang");
	printf("\n4.In ra gia tri nho nhat cua cac phan tu co trong mang");
	printf("\n5.Them moi mot phan tu vao dau mang"); 
	printf("\n6.Xoa phan tu tai vi tri cu the(nguoi dung nhap)"); 
	printf("\n7.sap xep mang theo thu tu tang dan(Selection sort)"); 
	printf("\n8.Kiem tra su ton tai cua phan tu trong mang(su dung thuat toan Binary Search)"); 
	printf("\n9.In ra cac phan tu xuat hien dung 2 lan trong mang"); 
	printf("\n10.In so lan xuat hien cua mot phan tu(phan tu do nguoi dung nhap)"); 
	printf("\nMoi ban nhap lua chon:"); 
	scanf("%d",&choose);
	

	switch(choose){
		case 1:
			do{
				printf("Nhap vao so phan tu cua mang:");
				scanf("%d",&n);
				if(n<1||n>100){
					printf("\nHay nhap lai!\n");
				}
			}while(n<1||n>100);
			for(int i=0;i<n;i++){
				printf("Nhap a[%d]=",i);
				scanf("%d",&a[i]);
			}
			break;
		case 2:
			printf("Mang vua nhap:");
			for(int i=0;i<n;i++){
				printf("%d   ",a[i]);
			}
			break;
		
			
			
		case 6:
		
			printf("Vi tri can xoa:");
			scanf("%d",&index);
			if(index<0||index>=n){
			printf("chi so khong hop le!!\n");
			index=n-1;
			break;
		}
			for(int i=index;i<n-1;i++){
			a[i]=a[i+1];
		}
			n--;
			printf("da xoa phan tu tai chi so %d\n ",index);

		break;
            case 7:
			for (int i = 0; i < n; i++) {
                printf("%d ", a[i]);
            }
           
		   
                for (int i = 0; i < n - 1; i++) {
                	 int max_idx=i;
                for (int j = i + 1; j < n; j++) {
                if (a[j] < a[max_idx]) {
                    max_idx = j;
                }
                }
                	temp = a[i]; 
                   a[i] = a[max_idx];
                   a[max_idx] = temp;
                }
                printf("\nMang sau khi sap xep tang dan Selection Sort: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                
}
        if(choose!=6){
		printf("\nBan co muon chon tiep tuc khong?(Y/N)?");
		scanf(" %c",&comfirm);
	} 
			
		
		
			
	
}while(comfirm=='Y'||comfirm=='y');

}


