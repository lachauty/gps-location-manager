#include <iostream>
using namespace std;
//Main method.
int main(){
    //Creating variables.
    int size = 0;
    int xcoordArr[size];    //Array variables that have a size set to the int variable, size which is 0.
    int ycoordArr[size];
    int xcoord;             //Variables of user inputs for points of interests.
    int ycoord;
    int option;             //Variable for users to choose their options from the launch menu.
    int deleteIndex;        //Variable for users to choose which point of interests to delete.

    //Do While loop to keep the program running.
    do {

        //Launch menu is printed at the start of the Do While loop.
        cout<<"Choose an option:"<<endl<<
                "1) Store a new location"<<endl<<
                    "2) Remove a location"<<endl<<
                        "3) Show stored locations"<<endl<<
                            "4) Exit Program"<<endl;
        cin>>option; //Option is set to user input.
        
        //Switch statement to create a particular condition depending on what the user inputted for option.
        switch(option){
            case 1:
            //Storing point of interest.
            cout << "Enter X Coordinate: ";     //Print statements to tell users what to input.
            cin>>xcoord;                        //Xcoord and Ycoord set to user input.
            cout<< "Enter Y Coordinate: "; 
            cin>>ycoord;
            
            xcoordArr[size] = xcoord;           //Setting the array value of Xcoord and Ycoord at the index of size
            ycoordArr[size] = ycoord;           //to user input.
            size++;                             //Iterate size since this is getting looped so we get multiple 
                                                //Array values for each index.
            cout<<"Location "<<xcoord<<", "<<ycoord<< " has been stored."<<endl; //Prints what coordinates have been stored.
            break;

            case 2:
            //Removing point of interests.
            cout<<"The following locations are stored: "<<endl;
            for(int i = 0; i < size; i++){                                  //For loop to print locations stored.
                cout <<i+1<<": "<<xcoordArr[i]<<", "<<ycoordArr[i]<<endl;   
            }
            cout<<"Which location do you want to remove? ";
            cin>>deleteIndex;                                               //DeleteIndex set to user input.

            for (int i = deleteIndex-1; i < size; i++){             //For loop to change the array values of
                xcoordArr[i] = xcoordArr[i+1];                      //user selected X and Y coords to be moved
                ycoordArr[i] = ycoordArr[i+1];                      //to the rightmost index to be removed.
            }
            size--;                     //Decrease size each time case 2 has been invoked in the loop.

            break;

            case 3:
            //Viewing point of interest.
            cout<<"The following locations are stored: "<<endl;
            for(int i = 0; i < size; i++){
                cout <<i+1<<": "<<xcoordArr[i]<<", "<<ycoordArr[i]<<endl;
            }
            break;

            case 4:
            cout<<"Exiting Program.";
            return 0;
            break;

            default:
            cout<<"Wrong input. Please try again."<<endl;

        }


    }while(option != 4);    //Stops running the loop when option is set at 4.


}