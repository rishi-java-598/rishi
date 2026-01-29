long long int sqrt(int n,int s)   
// {                             
                            
//     int   e=n;                             
//     long long mid=(s+(n))/2;                    
//     int ans=-1;                              
//     while (s<=e)                          
//     {                                     
//         if(mid*mid==n)                
//         {
//             return mid;    
//         }           
                                         
//             if(mid*mid>n)                 
//             {                            
//                 e=mid-1;                 
//             }                            
                                         
//             if(mid*mid<n)            
//             {               ans=mid;             
//                 s=mid+1;                 
//             }                            
//      mid=(s+(e))/2;                      
//    }   
//    return ans;                            
// }               
