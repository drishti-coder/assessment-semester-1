#include <stdio.h>
#define player 5
#define match 3

int total(int t[]){
    int i;
    int total=0;
    for(i=0; i<match; i++){
        total=total+t[i];
}
  return total;
}

float avg(int total){
    return (float)total/match;
}

char* tier(float average){
    if(avg<40)
     return "eliminated";
    else if(avg<60)
     return "silver";
   else if(avg<75)
     return "gold";
    else 
     return "diamond";
}

int main()
{
   int avg_score[player][match];
   int choice;
   char name[player][50];
   
  do{
      printf("1.Enter score\n");
      printf("2.Show leaderboard\n");
      printf("3. 3 avg marks\n");
      printf("4. 4 Search players\n");
      printf("5. Exit\n");
       
      printf("Enter choice: ");
      scanf("%d",&choice);
       
      switch(choice){
          case 1:
               for(int j=0; j<match; j++){
                 printf("enter the score of player %d: ",i+1); 
                 scanf("%d",&avg_score[i][j]);
                 if(avg_score[i][j]<0 || avg_score[i][j]>100){
                     while(avg_score[i][j]<0 || avg_score[i][j]>100){
                     printf("“Score must be between 0 and 100.\n");
                      printf("enter the score of player %d: ",i+1); 
                      scanf("%d",&avg_score[i][j]);
                 }
               }
            }
            
      break;
            case 2:
            for(int i=0; i<player; i++){
                printf("player %d\n",i+1);
                for(int j=0; j<match; j++){
                    printf("name: %s",name[i]);
                    printf("scores are %d\n",avg_score[i][j]);
                    total=total+avg_score[i][j];
                }printf("total: %d",)
            }
      break;
      }
      
      case 3:
      break;
      
      case 4:
      break;
      
      case 5:
      printf("exit");
      break;
      
  }while(choice!=5);

    return 0;
}