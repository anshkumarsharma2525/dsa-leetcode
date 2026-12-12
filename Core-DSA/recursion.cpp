#include<iostream>
#include<vector>
#include<string>
#include<cstring>
using namespace std ;
// recursive function for first occurence in array :
int firstOccVec(vector<int> vec , int i , int t){
    if(i == vec.size()){
        return -1 ;
    }

    if(vec.at(i) == t){
        return i ;
    }

    return firstOccVec(vec,i+1,t);
}
// recursive function for last occurence in array :
int lastOccVec(vector<int> vec , int i , int t){
    if(i == -1){
        return -1 ;
    }
    if(vec.at(i) == t){
        return i ;
    }

    return lastOccVec(vec,i-1,t);
}
//x^n
int power(int x ,int n ){//TC :O(n)
    if (n == 1){
        return x;
    }

    return x*power(x,n-1);
}
int pow(int n ,int x){//TC : O(logn)
    if(n ==0){
        return 1;
    }

    int halfpow= pow(x,n/2);
    int halfpowsq= halfpow*halfpow;

    if(n%2 !=0){
        return halfpowsq*x;
    }

    return halfpowsq;
}
//TILING PROBLEM 
int t(int n){
    if(n ==1 || n ==0 ){
        return 1; 
    }

    int ans1 =t(n-1) ;//vertical
    int ans2 = t(n-2);//horizontal 

    return ans1 + ans2 ;
}
//remove duplicates from strings 
void  removeDup1( string str,string ans , int i ,bool map[26]){//with index
    if(i == str.size()){
        cout << "ans is :"<< ans<< endl ;
        return ;
    }
    char ch = str[i];
    int mapIdx = (int)(ch-'a');
    if(map[mapIdx]){//duplicate 
        removeDup1(str,ans,i+1,map);
    }else{
        map[mapIdx]=true  ;
        removeDup1(str,ans+str[i],i+1,map);
    }
}
void  removeDup2( string str,string ans ,bool map[26]){//with out index
    if(str.size()== 0){
        cout << "ans is :"<< ans<< endl ;
        return ;
    }
    int n = str.size();
    char ch = str[n-1];
    int mapIdx = (str[n-1]-'a');
    str=str.substr(0,n-1);
    if(map[mapIdx]){//duplicate 
        removeDup2(str,ans,map);
    }else{
        map[mapIdx]=true  ;
        removeDup2(str,ch+ans,map);
    }
}
//friends pairing problem 
int friendsPairing(int n ){
    if(n == 1 ){
        return 1 ;
    }
    if (n ==2 ){
        return 2 ;
    }
    // single : funtion will be called for (n-1) people
    // pairing : function will be called for (n-2)people and by permutaion result will be * by (n-1)

    return friendsPairing(n-1)+(n-1)*friendsPairing(n-2) ;
}
//binary string problem :
//print all binary strings of size n without consecutive 1s
void BinaryString(int n , int lastplace , string ans){

    if(n == 0){
        cout << ans << endl;
        return ;
    }
    if (lastplace != 1 ){
        BinaryString(n-1,0,ans+'0');
        BinaryString(n-1,1,ans+'1');
    }else{
        BinaryString(n-1,0,ans+'0');
    }
}
//perform binary search on array(sorted) :
int binarySearch(int st ,int end ,int arr[],int t){// t is target 
    if(st > end){
        return -1 ;
    }

    int mid = st + (end - st)/2;

    if(arr[mid] == t){
       return mid ;
    }else if(arr[mid]> t){
        return binarySearch(st,mid-1,arr,t);
    }else {
        return binarySearch(mid+1,end,arr,t);
    }
}
//We are given a string S, we need to find the count of all contiguous
//substrings starting and ending with the same character:

//TOWER OF HANO:


//              Divide And Conquer
void merge(int arr[],int st , int end ){//O(n)
    int mid  = st +(end - st)/2;
    vector<int> temp ;
    int i = st ;
    int j = mid + 1 ;

    while ( i <= mid && j <= end){
        if(arr[i]<= arr[j]){
            temp.push_back(arr[i++]);
        }else{
            temp.push_back(arr[j++]);
        }
    }

    while(i <= mid){
        temp.push_back(arr[i++]);
    }
    while(j <= end){
        temp.push_back(arr[j++]);
    }

    // vector to original array copy ele 
    for(int k =st , x =0; k <= end ; k ++){
        arr[k] = temp[x++];
    }


}
//merge sort :
void mergeSort(int arr[], int st , int end ){//O(nlogn)
    //DIVIDE
    if (st >= end ){
        return ;
    }

    int mid = st + (end-st)/2;

    mergeSort(arr,st,mid);// for left
    mergeSort(arr,mid+1,end);//for right 

    //CONQUER

    merge(arr,st,end);
}
//quick sort : PIVOT AND PARTITION APPROACH 
// worst case timecomplexity is when the pivot selected is highest || smallest ele of array
//AVG TC :O(nlogn)      WORST CASE TC :O(n^2)
int partition(int arr[],int st , int end ){
    int i = st-1 ;
    int pivot = arr[end];

    for(int j = st ; j < end ; j++){
        if(arr[j] <= pivot ){
            i++ ;
            swap(arr[i],arr[j]);
        }
    }

    i++;
    swap(arr[i],arr[end]);


    // here PIVOT INDEX IS i 
    return i ;
    
}
void quickSort(int arr[],int st , int end){
    if(st >= end){
        return ;
    }

    //PARTITION :
    int pivotIdx = partition(arr,st,end);

    quickSort(arr,st,pivotIdx-1);// for left 
    quickSort(arr,pivotIdx+1,end);// for right  

}
//search in a rotated array (ascending order)
int modifiedBS(int arr[],int st , int end ,int t ){
    if(st > end){
        return -1 ;
    }

    int mid = st +(end-st)/2;

    if(arr[mid] == t){
        return mid ;
    }
    //determine if mid is in line 1 or 2 
    if(arr[st] <= arr[mid]){// for line 1 
        if(arr[st] <= t && t <= arr[mid]){//search in left part 
            return modifiedBS(arr,st,mid-1,t);
        }else{//search in right part 
            return modifiedBS(arr,mid+1,end,t);
        }
    }else{// for line 2 
        if(arr[mid] <= t && t <= arr[end]){
            return modifiedBS(arr,mid+1,end,t);
        }else{
            return modifiedBS(arr,st,mid-1,t);
        }
    }
}
// backtracking :
void subString(string str , string sub){
    if(str.size() == 0){
        cout << sub << endl;
        return ;
    }

    char ch = str[0];

    // yes 
    subString(str.substr(1,str.size()-1),sub+ch);
    //no 
    subString(str.substr(1,str.size()-1),sub);

}

void allPermutation(string str , string sub){
    
    int n = str.size();
    if(n == 0 ){
        cout << sub << endl;
        return ;
    }
    for(int i =0 ; i < str.size() ; i++){
        char ch = str[i];

        // for the new substring of str : abcdefgh  if i =2 ch is c 
        // new substring should be str.substr(0 to i ) + str.substr(i+1 to n-i -1)
        
        string nextStr = str.substr(0,i) + str.substr(i+1 , n-i -1 );
        allPermutation( nextStr,sub+ch);
    }

}
//N-queens NxN chessboard
void printBoard(vector<vector<char>> board){
    int n = board.size();

    for(int i =0 ; i < n ; i++){
        for(int j =0 ; j < n ; j++){
            cout << board[i][j] << " "; 
        }
        cout << endl;
    }
    cout << "_____\n";
    
}
bool isSafe(vector<vector<char>> board, int row , int col ){
    int n = board.size();
    // horizontal 
    for(int j =0 ; j < n ; j++){
        if(board[row][j] == 'Q'){
            return false;
        }
    }
    // vertical 
    for(int i =0 ; i < row ; i++){
        if(board[i][col] == 'Q'){
            return false ;
        }
    }
    // diagonal non principle
    for(int i =0 ;i < n ; i++){//O(n^2)
        for(int j =0 ; j < n ; j++){
            if((i+j) == (row + col) && board[i][j]== 'Q'){
                return false;
            }
        }
    }

    // diagonal principle
    for(int i =0 ; i < n ; i++){//O(n^2)
        for(int j =0 ; j < n ; j ++){
            if((row - col) == (i - j)&& board[i][j]== 'Q'){
                return false ;
            }
        }
    }
    // or 
    /*for(int i = row , j = col ; i >= 0 && j >=0 ; i-- , j--){// for principle diagonal O(n)
        if(board[i][j] == 'Q'){
            return false ;
        }
    }
    for(int i=row,j=col ; i>=0 && j<= n-1 ; i-- ,j++){// for non principle diagonal O(n)
        if(board[i][j] == 'Q'){
            return false ;
        }
    }*/
        
    return true ;
}
void Nqueens(vector<vector<char>> board , int row){
    int n = board.size();
    if(row == n){
        printBoard(board);
        return ;
    }

    for(int j =0 ; j < n ; j++){
        if(isSafe(board,row,j)){
            board[row][j] = 'Q';
            Nqueens(board,row +1 );
            board[row][j] ='.';
        }
    }
}
int main(){
    vector<vector<char>> board ;
    int n = 3 ;
    for (int i =0 ; i < n ; i++){
        vector<char> newRow ;
        for(int j =0 ; j < n ; j ++){
            newRow.push_back('.');
        }
        board.push_back(newRow);
    }
    //OR 
    /*
    vector <vector<char>> board(n,vector<char>(n,'.'));
    */

    Nqueens(board,0);
    return 0 ; 
}