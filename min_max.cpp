/******************************************************************************

Write min_max.cpp. Read a series of integers using a loop. 
The value -99 ends the series; it is a sentinel, not a data value. 
After the sentinel, display the largest and smallest values entered with clear labels.

Use a loop to read and process the series. 
It must work for a different number of entries 
each time; do not hard-code a fixed count.
Initialize the largest and smallest from actual data, 
so all-positive, all-negative, and single-value series work correctly. 
Do not initialize both to zero and assume zero was entered.
If the first entry is -99, display a clear message that no data values were entered. 
Do not print invented minimum or maximum values.
You may assume integer input. Nonnumeric input recovery, arrays, 

additional functions, and a menu are not required.


*******************************************************************************/

#include <iostream> 
using namespace std;

int main() {

    int user_entry;     
    int largest_number;   
    int smallest_number;  
    int count = 0;       

    cout << "Enter a series of numbers. Enter -99 to end the series: ";
    

    cin >> user_entry;


    while (user_entry != -99) {
        

        if (count == 0) {

            largest_number = user_entry;
            smallest_number = user_entry;
            

            count = 1; 
        } else {

            if (user_entry > largest_number) {
                largest_number = user_entry;
            }
            if (user_entry < smallest_number) {
                smallest_number = user_entry;
            }
        }


        cin >> user_entry; 
        
    }


    if (count == 0) {

        cout << "No data values were entered." << endl;
    } else {

        cout << "Largest: " << largest_number << endl;
        cout << "Smallest: " << smallest_number << endl;
    }

    return 0;
}
