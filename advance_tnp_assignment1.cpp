#include<bits/stdc++.h>
using namespace std;


int main(){


// 1. Reverse an Array------------------------------------------------------------------

int arr[]={1,2,3,4,5,6};
cout<<"1)-----REVERSE AN ARRAY-----"<<endl;
cout<<"Array :               ";
for(int i=0; i<sizeof(arr)/sizeof(arr[0]);i++) cout<<arr[i]<<" ";
int i=0, j=sizeof(arr)/sizeof(arr[0])-1;
while(i<=j){
    swap(arr[i],arr[j]);
    i++;
    j--;
}
cout<<endl<<"Array after reverse : ";
for(int i=0; i<sizeof(arr)/sizeof(arr[0]);i++) cout<<arr[i]<<" ";
cout<<endl;


// 2. Find the Maximum & Minimum Element------------------------------------------------------

vector<int>nums={2,4,5,6,7,8,9};  // dynamic array
cout<<endl<<endl<<"2)-----Find the Maximum & Minimum Element-----"<<endl;
cout<<"Array : ";
for(auto num:nums) cout<<num<<" ";
int greatest_num=*max_element(nums.begin(),nums.end());
int minimum_num=*min_element(nums.begin(),nums.end());
cout<<endl<<"maximum element is : "<<greatest_num<< endl;
cout<<"minimum element is : "<<minimum_num<<endl;


// 3. Find the Sum of Elements-----------------------------------------------------------------

vector<int>num={1,2,3,4,5};  // dynamic array
cout<<endl<<endl<<"3)-----Find the Sum of Elements-----"<<endl;
cout<<"Array : ";
for(auto val:num) cout<<val<<" ";
int sum=accumulate(num.begin(),num.end(),0);
cout<<endl<<"sum of elements : "<<sum<< endl;


// 4. Find the Second Largest Element------------------------------------------------------------

vector<int>num4={1,2,3,4,5};  // dynamic array
cout<<endl<<endl<<"4)-----Find the Second Largest Element-----"<<endl;
cout<<"Array : ";
for(auto i:num4) cout<<i<<" ";
int greatest=INT_MIN, second_greatest=INT_MIN;
for(auto i:num4){
    if(i>=greatest){
        second_greatest=greatest;
        greatest=i;
    }
}
cout<<endl<<"second largest element : "<<second_greatest<< endl;


// 5. Count Frequency of Elements
   
 
cout<<endl<<endl<<"5)-----Count Frequency of Elements-----"<<endl;
cout<<"Array : ";
for(auto i:num4) cout<<i<<" ";
unordered_map<int,int>map;
for(auto i:num4){
    map[i]++;
}
for(auto it=map.begin();it!=map.end();it++){
    cout<<endl<<"frequncy of  "<<it->first<<" : "<<it->second;
}



// 6. Check if Array is Sorted---------------------------------------------------------

cout<<endl<<endl<<"6)-----Check if Array is Sorted-----"<<endl;
cout<<"Array : ";
for(auto i:num4) cout<<i<<" ";
for(int i=0;i<num4.size()-1;i++){
    if(num4[i]>num4[i+1]){
        cout<<endl<<"array is not sorted"<<endl;
    }
}
cout<<endl<<"array is sorted"<<endl;



// 7. Rotate Array by k Positions: Rotate the array to the right by k positions.------------------------

cout<<endl<<endl<<"7)-----Rotate Array by 2 Positions (right rotation):-----"<<endl;
cout<<"Array : ";
for(auto i:num4) cout<<i<<" ";
std::rotate(num4.begin(),num4.end()-2,num4.end());
cout<<endl<<"Rotated array : ";
for(auto i:num4) cout<<i<<" ";



// 8. Find Pair with Given Sum: Find a pair of elements that adds up to a target sum.-------------------

cout<<endl<<endl<<"8)-----Find Pair with given sum-----"<<endl;
cout<<"Array : ";
for(auto i:num4) cout<<i<<" ";
cout<<endl<<"target sum : "<<6;
for(int i=0;i<num4.size();i++){
    for(int j=i+1;j<num4.size();j++){
        if(num4[i]+num4[j]==6){
            cout<<endl<<"target pair is : "<<num4[i]<<" "<<num4[j];
        }
    }
}



// 9. Remove Duplicates from Array: Remove duplicates from the array while maintaining order.-------------------


vector<int>a={1,2,3,3,4,5,1,6,4},ans;
cout<<endl<<endl<<"9)-----Remove duplicates from the array while maintaining order.-----"<<endl;
cout<<"Array before  : ";
for(auto i:a) cout<<i<<" ";
map.clear();
for(auto i:a){
    if(map.find(i)==map.end()){
        map[i]++;
        ans.push_back(i);
    }
    else continue;
}
cout<<endl<<"Array after duplicate removal : ";
for(auto i:ans) cout<<i<<" ";



// 10. Merge Two Sorted Arrays----------------------------------------------------------------------


vector<int>b={3,6,8,60,67}, c={4,5,7,23,45};
ans.clear();
cout<<endl<<endl<<"10)-----Merge Two Sorted Arrays-----"<<endl;
cout<<"Array 1 : ";
for(auto i:b) cout<<i<<" ";
cout<<endl<<"Array 2 : ";
for(auto i:c) cout<<i<<" ";
int b1=0,c1=0;
while(b1<b.size() && c1<c.size()){
    if(b[b1]<=c[c1]){
         ans.push_back(b[b1]);
         b1++;
    }
    else{
        ans.push_back(c[c1]);
        c1++;
    }
}
if(b1<b.size()){
    while(b1<b.size()){
         ans.push_back(b[b1]);
         b1++;
    }
}
if(c1<c.size()){
    while(c1<c.size()){
        ans.push_back(c[c1]);
        c1++;
    }
}
cout<<endl<<"Merged Array  : ";
for(auto i:ans) cout<<i<<" ";



// 11. Remove given Element from Array--------------------------------------------------------------


int brr[]={1,2,3,56,4,5,6,};
cout<<endl<<endl<<"11)-----Remove given Element from Array-----"<<endl;
cout<<"Array  : ";
for(auto i:brr) cout<<i<<" ";
cout<<endl<<"remove : 56 ";
for(int i=0;i<sizeof(brr)/sizeof(brr[0]);i++){
    if(brr[i]==56){
        for(int j=i;j<sizeof(brr)/sizeof(brr[0])-1;j++){
            brr[j]=brr[j+1];
        }
    }
}
cout<<endl<<"Array  : ";
for(int i=0;i<sizeof(brr)/sizeof(brr[0])-1;i++) cout<<brr[i]<<" ";



// 12. Find the Missing Number: Find the missing number in an array of size n containing numbers from 1 to n.-----

nums.clear();
nums={1,5,2,5,3,6};
cout<<endl<<endl<<"12)-----Find the missing number in an array of size n containing numbers from 1 to n.-----"<<endl;
cout<<"array size : "<<nums.size()<<endl;
cout<<"Array  : ";
for(auto i:nums) cout<<i<<" ";
int missing=0,duplicate=0;

for( int i=0;i<nums.size();i++){
    int index=abs(nums[i])-1;
    if(nums[index]<0){
        duplicate=nums[i];
    }
    else nums[index]*=-1;
}

for(int i=0;i<nums.size();i++){
    if(nums[i]>0) missing=i+1;
}
cout<<endl<<"Missing number is : "<<missing<<endl;



// 13. Find Duplicates in an Array-------------------------------------------------------------------------

nums.clear();
nums={1,5,2,5,3,6};
cout<<endl<<endl<<"13)----- Find Duplicates in an Array-----"<<endl;
cout<<"array size : "<<nums.size()<<endl;
cout<<"Array  : ";
for(auto i:nums) cout<<i<<" ";
missing=0,duplicate=0;

for( int i=0;i<nums.size();i++){
    int index=abs(nums[i])-1;
    if(nums[index]<0){
        duplicate=nums[i];
    }
    else nums[index]*=-1;
}

for(int i=0;i<nums.size();i++){
    if(nums[i]>0) missing=i+1;
}
cout<<endl<<"Duplicate number is : "<<duplicate<<endl;



// 14. Find Intersection of Two Arrays: Find the common elements between two arrays.--------------------

b={1,2,3,4,5}, c={4,5,6,7,8};
ans.clear();
cout<<endl<<endl<<"14)-----Find Intersection of Two Arrays: Find the common elements between two arrays-----"<<endl;
cout<<"Array 1 : ";
for(auto i:b) cout<<i<<" ";
cout<<endl<<"Array 2 : ";
for(auto i:c) cout<<i<<" ";
unordered_set<int>st;
for(auto i:b) st.insert(i);
for(auto i:c){
    if(st.find(i)!=st.end()){
        ans.push_back(i);
    }
}
cout<<endl<<"Common elements  : ";
for(auto i:ans) cout<<i<<" ";



// 15. Find UnionTwo Arrays of -----------------------------------------------------------------------


b={1,2,3,4,5}, c={4,5,6,7,8};
ans.clear();
cout<<endl<<endl<<"15)-----Find Union of Two Arrays of-----"<<endl;
cout<<"Array 1 : ";
for(auto i:b) cout<<i<<" ";
cout<<endl<<"Array 2 : ";
for(auto i:c) cout<<i<<" ";
st.clear();
for(auto i:b) st.insert(i);
for(auto i:c) st.insert(i);
for(auto it=st.begin();it!=st.end();it++){
    ans.push_back(*it);
}
cout<<endl<<"Union : ";
for(auto i:ans) cout<<i<<" ";



// 16. Check if Two Arrays Are Equal: if two arrays contain the same elements-----------------------------------

b.clear(),c.clear();
b={1,2,3,4,5}, c={1,2,3,9,5};
cout<<endl<<endl<<"16)-----Check if Two Arrays Are Equal:-----"<<endl;
cout<<"Array 1 : ";
for(auto i:b) cout<<i<<" ";
cout<<endl<<"Array 2 : ";
for(auto i:c) cout<<i<<" ";
map.clear();
for(auto i:b){
    map[i]++;
}
for(auto i:c){
    map[i]--;
}
bool check=true;
for(auto it=map.begin();it!=map.end();it++){
    if(it->second>0) {
        cout<<endl<<"Arrays are not equal";
        check=false;
    }
}
if(check)cout<<endl<<"Arrays are equal"<<endl;



// 17. Find the Leader Elements: An element is a leader if it is greater than all elements to its right.------------

b.clear();
b={1,18,3,9,5,6,7};
cout<<endl<<endl<<"17)-----Find the Leader Elements-----"<<endl;
cout<<"Array : ";
for(auto i:b) cout<<i<<" ";
int l=b.size()-1,leader=INT_MIN;
while(l>=0){
    if(b[l]>leader){
        leader=b[l];
    }
    l--;
}
cout<<endl<<"leader element : "<<leader;

}