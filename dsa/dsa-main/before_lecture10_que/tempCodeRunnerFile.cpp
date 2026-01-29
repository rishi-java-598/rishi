
//main function
int main()
{
    int s;
    cout<<"Enter size :";
    cin>>s;

    int a[s];

    cout<<"Enter binary array :";
    //input array
   input(a,s);

    cout<<"\n array before sorting : ";

    printarray(a,s);

    // sort(a,s);

    cout<<"\n array after sorting : ";

    printarray(a,s);

   return 0;

}