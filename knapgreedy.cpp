#include <iostream>
#include <algorithm>
using namespace std;


struct Item
{
    int weight;
    int value;
    float ratio;
};

bool compare(Item a, Item b)
{
    a.ratio > b.ratio;
}

int main()
{
    int n;
    cout<<"Enter no. of items: "<<endl;
    cin>>n;
    cout<<"Enter weights and value of items: "<<endl;
    Item items[n];
    for(int i=0; i<n; i++)
    {
         cin>>items[i].weight>>items[i].value;
         items[i].ratio = (float)items[i].value/items[i].weight;
    }
    
    sort(items, items+n, compare);
    int cap;
    cout<<"Enter capacity of knapsack: "<<endl;
    cin>>cap;
    
    float totprofit = 0;
    for(int i=0; i<n; i++)
    {
         if(items[i].weight <= cap)
         {
             totprofit+=items[i].value;
             cap-=items[i].weight;
             cout << "Item " << i + 1 << " (100 %)"<<endl;
         }
         else 
         {
            totprofit += items[i].ratio*cap;
            float fraction = (float)cap/items[i].weight;
            cout << "Item " << i + 1 << " (" << fraction * 100 << "%)\n";
            break;
         }
    }

    cout<<"Total profit: "<<totprofit<<endl;

}