#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Product {
protected:
    string name;
    string specs;
    int price;
public:
    Product(string n = "", string s = "", int p = 0) : name(n), specs(s), price(p) {}
     virtual void showDetails() const {
        cout << "Product: " << name << "\nSpecifications: " << specs
             << "\nPrice: " << price << " PKR\n";
    }
    int getPrice() const { 
	      return price; 
	}
    string getName() const { 
	      return name;
		   }
};

class Mobile : public Product {
public:
    Mobile(string n, string s, int p) : Product(n, s, p) {}
};

class Laptop : public Product {
public:
    Laptop(string n, string s, int p) : Product(n, s, p) {}
};

class Smartwatch : public Product {
public:
    Smartwatch(string n, string s, int p) : Product(n, s, p) {}
};

class Tablet : public Product {
public:
    Tablet(string n, string s, int p) : Product(n, s, p) {}
};

class Airbuds : public Product {
public:
    Airbuds(string n, string s, int p) : Product(n, s, p) {}
};

void showCart(const vector<Product*>& cart) {
//	Why const? To make sure this function only displays items and does not modify the cart.
//    Why &? Passing by reference avoids copying the entire vector (which could be large).
    if (cart.empty()) {
        cout << "Your cart is empty.\n";
        return;
    }
    cout << "\n--- Your Cart ---\n";
    for (int i = 0; i < cart.size(); i++) {
        cout << i + 1 << ". " << cart[i]->getName()
             << " : " << cart[i]->getPrice() << " PKR\n";
    }
}

void checkout(vector<Product*>& cart) {
    if (cart.empty()) {
        cout << "Your cart is empty. Nothing to checkout.\n";
        return;
    }
    int total = 0;
    cout << "\n--- Checkout Bill ---\n";
    for (auto item : cart) {
        cout << item->getName() << " - " << item->getPrice() << " PKR\n";
        total += item->getPrice();
    }
    cout << "---------------------\n";
    cout << "Total Bill: " << total << " PKR\n";

    for (auto item : cart) delete item;
    cart.clear();
    cout << "Thank you for shopping with FinTech!\n";
}

Product* mobileMenu() {
    cout << "\nChoose FinTech Mobile Edition:\n";
    cout << "1. FinTech Mobile X1 (8GB RAM, 256GB ROM, Snapdragon Gen2) - 120000 PKR\n";
    cout << "2. FinTech Mobile X2 (12GB RAM, 512GB ROM, Snapdragon Gen3) - 150000 PKR\n";
    cout << "3. FinTech Mobile Pro (16GB RAM, 1TB ROM, Snapdragon Gen4) - 200000 PKR\n";
  
    int ch; 
	cin >> ch;
    switch(ch) {
        case 1: return new Mobile("FinTech Mobile X1", "8GB RAM, 256GB ROM, Snapdragon Gen2", 120000);
        case 2: return new Mobile("FinTech Mobile X2", "12GB RAM, 512GB ROM, Snapdragon Gen3", 150000);
        case 3: return new Mobile("FinTech Mobile Pro", "16GB RAM, 1TB ROM, Snapdragon Gen4", 200000);
        default: cout << "Invalid choice.\n"; 
		return nullptr;
    }
}

Product* laptopMenu() {
    cout << "\nChoose FinTech Laptop Edition:\n";
    cout << "1. FinTech Laptop Basic (8GB RAM, 512GB SSD, Intel i5) - 180000 PKR\n";
    cout << "2. FinTech Laptop Plus (16GB RAM, 1TB SSD, Intel i7) - 250000 PKR\n";
    cout << "3. FinTech Laptop Ultra (32GB RAM, 2TB SSD, Intel i9) - 350000 PKR\n";
   
    int ch; 
	cin >> ch;
    switch(ch) {
        case 1: return new Laptop("FinTech Laptop Basic", "8GB RAM, 512GB SSD, Intel i5", 180000);
        case 2: return new Laptop("FinTech Laptop Plus", "16GB RAM, 1TB SSD, Intel i7", 250000);
        case 3: return new Laptop("FinTech Laptop Ultra", "32GB RAM, 2TB SSD, Intel i9", 350000);
        default: cout << "Invalid choice.\n"; 
		return nullptr;
    }
}

Product* smartwatchMenu() {
    cout << "\nChoose FinTech Smartwatch Edition:\n";
    cout << "1. FinTech Watch Lite (Basic Fitness Tracker) - 20000 PKR\n";
    cout << "2. FinTech Watch Pro (Health Sensors, GPS) - 40000 PKR\n";
    cout << "3. FinTech Watch Ultra (ECG, Advanced Sensors) - 60000 PKR\n";
    
     int ch; 
	     cin >> ch;
      switch(ch) {
           case 1: return new Smartwatch("FinTech Watch Lite", "Basic Fitness Tracker", 20000);
           case 2: return new Smartwatch("FinTech Watch Pro", "Health Sensors, GPS", 40000);
           case 3: return new Smartwatch("FinTech Watch Ultra", "ECG, Advanced Sensors", 60000);
           default: cout << "Invalid choice.\n"; 
		return nullptr;
    }
}

Product* tabletMenu() {
    cout << "\nChoose FinTech Tablet Edition:\n";
    cout << "1. FinTech Tab Mini (8-inch, 4GB RAM, 128GB ROM) - 70000 PKR\n";
    cout << "2. FinTech Tab Plus (10-inch, 8GB RAM, 256GB ROM) - 120000 PKR\n";
    cout << "3. FinTech Tab Ultra (12-inch, 12GB RAM, 512GB ROM) - 180000 PKR\n";
    
     int ch; 
	     cin >> ch;
     switch(ch) {
          case 1: return new Tablet("FinTech Tab Mini", "8-inch, 4GB RAM, 128GB ROM", 70000);
          case 2: return new Tablet("FinTech Tab Plus", "10-inch, 8GB RAM, 256GB ROM", 120000);
          case 3: return new Tablet("FinTech Tab Ultra", "12-inch, 12GB RAM, 512GB ROM", 180000);
          default: cout << "Invalid choice.\n"; 
		return nullptr;
    }
}

Product* airbudsMenu() {
    cout << "\nChoose FinTech Airbuds Edition:\n";
    cout << "1. FinTech Airbuds Lite (Basic Bluetooth) - 10000 PKR\n";
    cout << "2. FinTech Airbuds Pro (Noise Cancelling) - 20000 PKR\n";
    cout << "3. FinTech Airbuds Ultra (Hi-Res Audio, ANC) - 30000 PKR\n";
   
    int ch;
	 cin >> ch;
        switch(ch) {
             case 1: return new Airbuds("FinTech Airbuds Lite", "Basic Bluetooth", 10000);
             case 2: return new Airbuds("FinTech Airbuds Pro", "Noise Cancelling", 20000);
             case 3: return new Airbuds("FinTech Airbuds Ultra", "Hi-Res Audio, ANC", 30000);
         default: cout << "Invalid choice.\n"; 
		return nullptr;
    }
}

int main() {
    vector<Product*> cart;
    int choice;

    do {
        cout << "\n=== Welcome to FinTech Store ===\n";
        cout << "1. Buy Mobile\n2. Buy Laptop\n3. Buy Smartwatch\n4. Buy Tablet\n5. Buy Airbuds\n";
        cout << "6. View Cart\n7. Remove Item\n8. Checkout\n9. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        Product* selected = nullptr;

        switch(choice) {
            case 1: 
			    selected = mobileMenu(); 
			break;
            case 2: 
			selected = laptopMenu(); 
			break;
            case 3: 
			selected = smartwatchMenu(); 
			break;
            case 4: 
			selected = tabletMenu(); 
			break;
            case 5: 
			selected = airbudsMenu(); 
			break;
            case 6: 
			showCart(cart); 
			break;
            case 7:
                if (!cart.empty()) {
                    int idx;
                    showCart(cart);
                    cout << "Enter item number to remove: ";
                    cin >> idx;
                    if (idx > 0 && idx <= cart.size()) {
                        delete cart[idx - 1];
                        cart.erase(cart.begin() + (idx - 1));
                        cout << "Item removed from cart.\n";
                    } else {
                        cout << "Invalid index.\n";
                    }
                } 
				
				else cout << "Cart is empty.\n";
                    break;
                    
                
        case 8: 
		checkout(cart); 
		break;
            case 9: 
			cout << "Exiting...\n"; 
			break;
                   default: 
				   cout << "Invalid choice.\n"; 
				   break;
        }

        if (selected) {
            cout << "\nOrder placed: " << selected->getName() << "\n";
            cart.push_back(selected);
            cout << selected->getName() << " added to cart.\n";
        }

    } while(choice != 9);

    for (auto item : cart) delete item;
    cart.clear();

    return 0;
}

