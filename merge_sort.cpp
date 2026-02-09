 void mergeSort(vector<int>& arr, int l, int r) {

      if (l >= r) 
          return;

      int mid = (l + r) / 2;
      mergeSort(arr, l , mid);
      mergeSort(arr, mid + 1, r);
      
      vector<int> sorted;
      int i = l, j = mid + 1;
      while(i <= mid && j <= r){
          if(arr[i] <= arr[j]){
              sorted.push_back(arr[i]);
              i++;
          } else {
              sorted.push_back(arr[j]);
              j++;
          }    
      }
      
      while(i <= mid){
          sorted.push_back(arr[i]);
          i++;
      }
      
      while(j <= r){
          sorted.push_back(arr[j]);
          j++;
      }
      
      for(int i = l, j = 0; i <= r && j < sorted.size(); i++, j++){
          arr[i] = sorted[j];
      }
          
  }
