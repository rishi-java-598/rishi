
    for(int i=0; i<temp.size(); i++) {
        int target = (i+k) % arr.size();
        temp[target] = arr[i];
    }