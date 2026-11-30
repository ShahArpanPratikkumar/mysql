class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n =  arr.size();
          int largest = arr[n - 1] ;

          for(int i = n  - 2 ; i >= 0 ; i--){
            int temp = largest;
            if ( arr[i] > largest ){
                largest = arr[i];
            }
            arr[i]= temp;
          }

          arr[n - 1] = -1;

         return arr; 

    }
};