printf("\n VC awards:\n CGPA: ");
    for(i=n;i>0;i--)
    {
        if(arr[i]>=3.90 && arr[i]<=4.00)
        {
            printf("%0.2lf ,",arr[i]);
        }
    }
    printf("\n DEAN awards:\n CGPA: ");
    for(i=n;i>0;i--)
    {
        if(arr[i]>=3.75 && arr[i]<=3.89)
        {
            printf("%0.2lf ,",arr[i]);
        }
    }
    for(i=0;i<n;i++)
    {
         scanf("%lf",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        scanf("%lf",&arr1[i]);
    }
    array_sorting( n,arr1);
    vc_awards(n,arr1);
    dean_awards(n,arr1);
     4.00 3.86 3.98 3.79 3.65
  3.78 3.96 4.00 3.75 3.95
4.00 3.75 3.89 3.96 3.98
