#include<stdio.h>
main(){
	FILE *fp;
	char username[20],ch;
	char email[20];
	int contact,i;
	
	fp =fopen("user.csv","a");
	
	for(i=1;i<3;i++){
		printf("\n enter username email and contact");
		scanf("%s %s %d",username,email,&contact);
		fprintf(fp,"%s,%s,%d\n",username,email,contact);
	}
	
	fclose(fp);
	fp=fopen("user.csv","r");
	printf("\n username \temail \tcontact\n");
	while((ch=getc(fp))!=EOF){
		if(ch==','){
			printf("\t");
			continue;
		}
		printf("%c",ch);
	}
	fclose(fp);
	
}
