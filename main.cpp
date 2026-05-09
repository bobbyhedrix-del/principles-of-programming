#include <stdio.h>
#include <stdio.h>

#include <stdlib.h>

int main(){

char names[]="";

printf("Weka jina yako: ");

scanf("%s", &names); /* scanf() function huwa inachukua input ya user*/


char county[]="";
char telephone[]="";
char id_number[]="";
char course[]="";

printf("What is your county?");
scanf("%s", &county);
printf("Weka nambari yako ya simu: ");
scanf("%s", &telephone);
printf("Nambari ya ID weka: ");
scanf("%s",&id_number);

printf("Unafanya course gani JKUAT?");
scanf("%s", &course);

printf("********************************************************\n");
printf("Thank you For entering your personal details\n");
printf("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
printf("\n");

printf("You Entered The following details:\n");
 printf("Name: %s \n", &names);
 printf("County yako ni %s \n", county);
 printf("Simu yako nambari ni: %s \n",telephone);
 printf("Kitambulisho cha taifa namba yake ni: %s \n", id_number);
 printf("Ile course unafanya JKUAT ni %s - Ndio mzuri \n",course);

 printf("Si unaona najua mambo yako??");
return 0;

}
