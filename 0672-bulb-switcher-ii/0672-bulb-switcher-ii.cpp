class Solution {
public:
    int flipLights(int n, int presses) {
        int x=min(n,3);
        if(presses==0)
          return 1;
        if(presses==1){
          int arr[]={2,3,4};
          return arr[x-1];
        }
        if(presses==2){
         int arr[]={2,4,7};
         return arr[x-1];
        }
        
        int arr[]={2,4,8};
         return arr[x-1];
    }
};