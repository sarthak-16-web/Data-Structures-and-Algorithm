unorder_map<int , int> m;  value ->key store kr rhey hai 
int target 
for(int i=0; i<nums.size(); i++){
 int c = target - nums[i];

 if(m.find(c) != m.end()){
    return pair or true false 
 }

 m[nums[i]] = i ;

}