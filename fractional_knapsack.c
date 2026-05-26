#include<stdio.h>

struct object
{
    float profit,weight,ratio;
};

void sort(struct object arr[],int n)
{
    int i,j;
    struct object temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(arr[j].ratio<arr[j+1].ratio)
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}

int main()
{
    int n,i;
    float capacity,totalprofit=0.0;
    printf("Enter no. of objects; ");
    scanf("%d",&n);
    struct object arr[n];
    for(i=0;i<n;i++)
    {
        printf("Enter weight and profit of object %d: ",i+1);
        scanf("%f %f",&arr[i].weight,&arr[i].profit);
        arr[i].ratio=arr[i].profit/arr[i].weight;
    }
    printf("Enter knapsack capacity: ");
    scanf("%f",&capacity);
    sort(arr,n);
    printf("\n--Selection Process--\n");
    for(i=0;i<n;i++)
    {
        if(arr[i].weight<=capacity)
        {
            printf("Taking FULL item %d(Profit=%.2f)\n",i+1,arr[i].profit);
            totalprofit+=arr[i].profit;
            capacity-=arr[i].weight;
        }
        else
        {
            float fraction=capacity/arr[i].weight;
            float profitgain=arr[i].profit*fraction;
            printf("Taking %.2f fraction of item %d\n",fraction,i+1);
            printf("Profit added = %.2f\n",profitgain);
            totalprofit+=profitgain;
            break;
        }
    }
    printf("\nTotal Maximum Profit = %.2f\n",totalprofit);
    return 0;
}
