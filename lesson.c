#include <stdio.h>
enum Progress{
    Start,
    Buy, 
    Pay, 
    Delivered, 
    Cancel
};
int main()
{
    enum Progress name = Start; 
    printf ("Now progress is %d/n", name);
    return 0;
}