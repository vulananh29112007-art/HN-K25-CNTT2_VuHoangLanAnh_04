#include<stdio.h>
int main(){
	int arr[100],choice,size,indexAdd,indexValue,indexDelete;
	int flag01 = 0,sum = 0,arv,min,start,end,mid,x;
	do{
		printf("\n--------------------------------MENU--------------------------------\n");
		printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
	    printf("2.In ra gia tri cac phan tu trong mang\n");
	    printf("3.In cac so lon hon gia tri trung binh cua cac phan tu co trong mang\n");
	    printf("4.In ra gia tri nho nhat cua cac phan tu co trong mang\n");
	    printf("5.Them moi mot phan tu vao dau mang\n");
	    printf("6.Xoa mot phan tu tai vi tri cu the\n");
	    printf("7.Sap xep mang theo thu tu tang dan\n");
	    printf("8.Kiem tra su ton tai cua phan tu trong mang\n");
	    printf("9.In ra cac phan tu xuat hien dung 2 lan trong mang\n");
	    printf("10.In so lan xuat hien cua mot phan tu\n");
	    printf("Moi ban nhap lua chon (1-10): ");
	    scanf("%d",&choice);
	    switch(choice){
	    	case 1:
	    		printf("Moi ban nhap so luong phan tu cua mang: ");
	    		scanf("%d",&size);
	    		if(size>100){
	    			printf("Khong hop le, vui long nhap lai");
				}else{
					for(int i = 0; i<size;i++){
					printf("phan tu arr[%d] = ",i);
					scanf("%d",&arr[i]);
					flag01 = 1;
				}
				}	
				break;
			case 2:
				if(flag01 == 0){
					printf("Vui long lua chon 1 truoc!");
				}
				if(flag01 ==1){
					for(int i = 0;i<size;i++){
					    printf("phan tu arr[%d] = %d\n",i,arr[i]);
				}
				}
				break;
			case 3:
				if(flag01 == 0){
					printf("Vui long lua chon 1 truoc!");
				}
				if(flag01 ==1){
					for(int i = 0;i<size;i++){
						sum = sum + arr[i];
					}
					arv = sum / size;
					printf("Cac so lon hon gia tri trung binh cua cac phan tu co trong mang: ");
					for(int i = 0;i<size;i++){
						if(arr[i]>arv){
							printf(" %d ",arr[i]);
						}
					}
				}
				break;
			case 4:
			    if(flag01 == 0){
					printf("Vui long lua chon 1 truoc!");
				}
				min = arr[0];
				if(flag01 == 1){
					for(int i = 0;i<size;i++){
						if(min > arr[i]){
							min = arr[i];
						}
					}
					printf("Gia tri nho nhat cua cac phan tu co trong mang la: %d",min);
				}
				break;
			case 5:
			    if(flag01 == 0){
					printf("Vui long lua chon 1 truoc!");
				}
				if(flag01 == 1){
					printf("Vui long nhap 0 vi them gia tri vao dau mang: ");
				    scanf("%d",&indexAdd);
				    printf("Moi ban nhap gia tri muon chen: ");
				    scanf("%d",&indexValue);
				    for(int i = size;i>indexAdd;i--){
					    arr[i] = arr[i-1];
				}
				    size++;
				    arr[indexAdd] = indexValue;
				}
				break;
			case 6:
			    if(flag01 == 0){
					printf("Vui long lua chon 1 truoc!");
				}
				if(flag01 == 1){
				printf("Moi ban chon vi tri muon xoa: ");
				scanf("%d",&indexDelete);
				size--;
				for(int i = indexDelete;i<size;i++){
					arr[i] = arr[i+1];
				}
				}
				break;
			case 8:
				if(flag01 == 0){
					printf("Vui long lua chon 1 truoc!");
				}
				if(flag01 == 1){
					printf("Nhap gia tri can tim: ");
					scanf("%d",&x);
					int start =0; end = size - 1;					
						while(start <= end){
							mid = (start + end) / 2;
							if(x == arr[mid]){
								printf("So can tim nam o vi tri: arr[%d]",mid);
								break;
							}else if(x > arr[mid]){
								start = arr[mid]+1;
							}else{
								end = arr[mid]-1;
							}
						} 
				}
				break;	
		}
	    
	}while(choice>0 && choice<11);



   return 0;
}

