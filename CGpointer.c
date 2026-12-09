#include <stdio.h>
#include <stdlib.h>
/*
int main(){
	
	return 0;
}
#include <stdio.h>
int main()
{ int i,j,k,t,*p;

  int a[10];

  for(i=0;i<10;i++)

   scanf("%d",&a[i]); /*输入数据

  p=a; 指针p指向数组a

  for(i=0;i<9;i++)

  { k=i; /*变量k中存放最终需要交换的元素的位置

    for(j=i+1;j<10;j++)

     if(a[j]<a[k] ) k=j; /*有更小的元素值时更新k的指向

    if(k!=i) /*当k被更新后就需要交换数据

   { t=*(p+k);//ttemp =a

    *(p+k)=*(p+i);//a=b;

    *(p+i)=t; }}//b=temp;


       /*输出排序后的数组元素值

           for(p=a;p<a+10;p++)

  printf("%5d",*p); /*输出排序后的数组元素值

 return 0;

}

void swap(int* a,int* b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main(){
	int a,b,*pa,*pb;
	scanf("%d %d",&a,&b);
	pa=&a;
	pb=&b;
	printf("a=%d, b=%d\n",a,b);
	swap(pa,pb);
	printf("a=%d, b=%d\n",a,b);
	return 0;
}
void sum(int a,int b,int* sums){
	*sums=a+b;
}
void swap(int* a,int* b){
	int t=*a;
	*a=*b;
	*b=t;
}
int main(){
int a,b,c;
void (*p)();
scanf("%d,%d",&a,&b);
p=sum;
(*p)(a,b,&c);
p=swap;
(*p)(&a,&b);
printf("sum=%d\n",c);
printf("a=%d, b=%d\n",a,b);
 return 0;
}
void swap(int* a,int* b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
void p(int* a){
	int b[10];
	for(int i=0;i<10;i++)b[i]=a[i];
	for(int i=0;i<9;i++){
		int minidx=i;
		for(int j=i+1;j<10;j++){
			if(b[j]<b[minidx])minidx=j;
		}
		if(minidx!=i)swap(&b[minidx],&b[i]);
	}
	for(int i=0;i<10;i++)printf("%d ",b[i]);
}
int main(){
	int a[10];
	for(int i=0;i<10;i++) scanf("%d",&a[i]);
   p(a);
   return 0;
}
void swap(int* a,int* b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
void TransposeMatrix(int a[4][4]){
	for(int i=0;i<4;i++){
		for(int j=i;j<4;j++)swap(&a[i][j],&a[j][i]);
	}
}
int main(){
	int m[4][4];
	for(int i=0;i<4;i++){
		for(int j=0;j<4;j++)scanf("%d",&m[i][j]);
	}
	TransposeMatrix(m);
	for(int i=0;i<4;i++){
		for(int j=0;j<4;j++)printf("%d ",m[i][j]);
		printf("\n");
	}
	return 0;
}

void swap(int* a,int* b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
void sort(int* b,int numsSize){
	for(int i=0;i<numsSize;i++){
		int minidx=i;
		for(int j=i+1;j<numsSize;j++){
			if(b[j]<b[minidx])minidx=j;
		}
		if(minidx!=i)swap(&b[minidx],&b[i]);
	}
}
int get_insert_idx(int* p,int numsSize,int data){
	int idx=0;
	for(int i=0;i<numsSize;i++){
		if(p[i]<data)idx=i+1;
	}
	return idx;
}
int* insert(int*p,int* numsSize,int data){
    int *temp=realloc(p,sizeof(int)*(*numsSize+1));
	if(temp==NULL)return p;
	temp[(*numsSize)++]=data;
	return temp;
}	

int main(){
	int numsSize,data;
	scanf("%d",&numsSize);
	int* arr=malloc(sizeof(int)*numsSize);
	for(int i=0;i<numsSize;i++)scanf("%d",&arr[i]);
	sort(arr,numsSize);
	scanf("%d",&data);
	int idx=get_insert_idx(arr,numsSize,data);
	printf("Sorted array: ");
    for(int i=0;i<numsSize;i++)printf("%d ",arr[i]);
    printf("\n");
	arr=insert(arr,&numsSize,data);
	sort(arr,numsSize);
	printf("Array after inserting %d at position %d: ",data,idx+1);
	for(int i=0;i<numsSize;i++)printf("%d ",arr[i]);
	return 0;	
}
int strcmp(char*p,char*q){
	int i=0,a=0;
	while(p[i]==q[i]&&(p[i]!='\0'||q[i]!='\0')){
		i++;
	}
	if(p[i]!='\0'||q[i]!='\0'){
		a=p[i]-q[i];
	}
	return a;
}
int main(){
	char s1[100],s2[100];
	scanf("%s",s1);
	scanf("%s",s2);
	printf("%d",strcmp(s1,s2));
}
*/
void newcopy(char* olds,char* news){
	int i=0,j=0;
	while(olds[i]!='\0'){
		if(!(olds[i]<='z'&&olds[i]>='a'))news[j++]=olds[i];
		i++;
	}
	news[j]='\0';
}
int main(){
	char olds[100],news[100];
	scanf("%[^\n]",olds);
	newcopy(olds,news);
    printf("%s",news);
	return 0;
}





