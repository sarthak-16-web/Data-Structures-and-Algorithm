#include<iostream>
using namespace std;

int survival(int n, int m , int s){
    int sunday = s / 7 ;
    int buying_days = s - sunday;
    int total_food = m * s;
    int ans = 0;

    if(total_food % n  == 0){
        ans = total_food / n ;
        
    }
    else {
    ans = total_food/n + 1;
    }
   // handling the exception case : 
    if(ans <= buying_days){
        return ans ;
    }
    else {
        return -1;
    }


}
int main(){
int per_day_survival_units = 1;
int per_day_max_food_units_you_received = 1;
int no_of_days_you_need_to_survive = 10 ;
 
// if(survival(per_day_max_food_units_you_received , 
//     per_day_survival_units , no_of_days_you_need_to_survive)){
//   cout<<"You can survive"<<endl;
// }
// else {
//     cout<<"YOu can't survuve"<<endl;
// }

int ans = survival(per_day_max_food_units_you_received , per_day_survival_units , no_of_days_you_need_to_survive);
if(ans!=-1){
cout<<"NO of days you needed to purchase the food is : "<<ans;}
else {
    cout<<"You cant survive";
}

    return 0 ;
}