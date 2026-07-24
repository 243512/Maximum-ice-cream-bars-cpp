#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Structure for Ice Cream Bar
struct IceCreamBar {
    string flavor; 
    int price;     
};

struct SizeOption {
    string size;       
    int extraCost;  // Renamed to match its usage
};

int main() {
    vector<IceCreamBar> iceCreamBars;
    iceCreamBars.push_back({"Chocolate", 190});
    iceCreamBars.push_back({"Vanilla", 100}); 
    iceCreamBars.push_back({"Strawberry", 130});  
    iceCreamBars.push_back({"Kulfa", 160}); 
    iceCreamBars.push_back({"Strawberry-Vanilla Combo", 270});

    // Initialize size options  
    vector<SizeOption> sizes;  
    sizes.push_back({"Small", 40});  
    sizes.push_back({"Medium", 50});
    sizes.push_back({"Large", 60});  

    int budget;  
    cout << "Enter your budget: ";
    cin >> budget;   

    vector<IceCreamBar> selectedBars;  // To store selected ice cream bars
    
    // Show available ice cream bars 
    cout << "Choose your ice cream bars (1-5):" << endl; 
    for (int i = 0; i < iceCreamBars.size(); ++i) {
        cout << (i + 1) << ". " << iceCreamBars[i].flavor << " - Rs " << iceCreamBars[i].price << endl;
    }

    while (true) {
        cout << "Enter the number of the bar you want (0 to finish selection): "; 
        int barChoice;  
        cin >> barChoice; 
        
        if (barChoice == 0) 
            break; 
        
        if (barChoice < 1 || barChoice > iceCreamBars.size()) {
            cout << "Invalid choice. Try again." << endl; 
            continue;
        }
        
        int price = iceCreamBars[barChoice - 1].price;
        
        // Show size options      
        cout << "Choose a size (1-3):" << endl;      
        for (int i = 0; i < sizes.size(); ++i) {
            cout << (i + 1) << ". " << sizes[i].size << " (Extra Cost: Rs " << sizes[i].extraCost << ")" << endl;       
        }
        
        int sizeChoice;
        cin >> sizeChoice;

        // Check if the size choice is valid      
        if (sizeChoice < 1 || sizeChoice > sizes.size()) {          
            cout << "Invalid size choice. Try again." << endl;           
            continue;        
        }

        int totalPrice = price + sizes[sizeChoice - 1].extraCost; 

        // Check if the budget is sufficient    
        if (budget >= totalPrice) {         
            selectedBars.push_back(iceCreamBars[barChoice - 1]);        
            budget -= totalPrice; 
            cout << "You selected: " << iceCreamBars[barChoice - 1].flavor << " in " << sizes[sizeChoice - 1].size << endl;          
            cout << "Remaining budget: Rs " << budget << endl;      
        } else {        
            cout << "Not enough budget for " << iceCreamBars[barChoice - 1].flavor << " in " << sizes[sizeChoice - 1].size << "." << endl;   
        }
    } 
    
    // Choose cup or cone  
    char servingChoice; 
    if (!selectedBars.empty()) {
        cout << "Do you want your ice cream in a cup or cone? (c for cup, o for cone): ";      
        cin >> servingChoice;    
    }

    // Extra topping  
    char extraTopping;  
    if (!selectedBars.empty()) {     
        cout << "Do you want extra toppings for Rs 100? (y/n): ";
        cin >> extraTopping;  
        
        if (extraTopping == 'y' && budget >= 100) {         
            budget -= 100;        
            cout << "Extra topping added!" << endl;        
        } else if (extraTopping == 'y') {
            cout << "Not enough budget for extra toppings." << endl;    
        }  
    }

    // Display selected ice cream bars
    cout << "\nYou selected the following ice cream bars:" << endl;  
    for (int i = 0; i < selectedBars.size(); ++i) {     
        const IceCreamBar& bar = selectedBars[i];       
        cout << "- " << bar.flavor << endl;  
    }

    cout << "Remaining budget: Rs " << budget << endl;  
    cout << "Thank you for your purchase!" << endl;  

    return 0;
}

