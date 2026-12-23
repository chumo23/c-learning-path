#include <iostream>
using namespace std;

// Function prototypes
void displayInventory(const int *stock, int size);
int calculateTotal(const int *stock, int size);
int *findHighest(int *stock, int size);
int *findLowest(int *stock, int size);
void swapStock(int *a, int *b);
void updateStock(int *stock, int newQuantity);
int *findProduct(int *stock, int size, int target);

int main()
{
    int products_types;

    cout << "Enter the number of product types: ";
    cin >> products_types;

    if (!cin || products_types <= 0)
    {
        cout << "Invalid number of products." << endl;
        return 1;
    }

    // Dynamic memory allocation
    int *ptr_amount_of_products = new int[products_types];

    for (int i = 0; i < products_types; i++)
    {
        cout << "Enter quantity for product "
             << i + 1 << ": ";

        cin >> *(ptr_amount_of_products + i);

        if (!cin || *(ptr_amount_of_products + i) < 0)
        {
            cout << "Invalid quantity." << endl;
            delete[] ptr_amount_of_products;
            return 1;
        }
    }

    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "     INVENTORY MANAGEMENT SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Display Inventory\n";
        cout << "2. Calculate Total Stock\n";
        cout << "3. Find Highest Stock Quantity\n";
        cout << "4. Find Lowest Stock Quantity\n";
        cout << "5. Swap Stock Quantities\n";
        cout << "6. Update Stock Quantity\n";
        cout << "7. Search Product by Quantity\n";
        cout << "0. Exit\n";
        cout << "====================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (!cin)
        {
            cout << "Invalid input." << endl;
            break;
        }

        switch (choice)
        {
            case 1:
            {
                displayInventory(ptr_amount_of_products,
                                 products_types);
                break;
            }

            case 2:
            {
                int total = calculateTotal(
                    ptr_amount_of_products, products_types);

                cout << "Total stock: " << total << endl;

                break;
            }

            case 3:
            {
                int *highest = findHighest(
                    ptr_amount_of_products, products_types);

                cout << "Highest stock: "
                     << *highest << endl;

                cout << "Product number: "
                     << highest - ptr_amount_of_products + 1
                     << endl;

                break;
            }

            case 4:
            {
                int *lowest = findLowest(
                    ptr_amount_of_products, products_types);

                cout << "Lowest stock: "
                     << *lowest << endl;

                cout << "Product number: "
                     << lowest - ptr_amount_of_products + 1
                     << endl;

                break;
            }

            case 5:
            {
                int index1, index2;

                cout << "Enter two product numbers: ";
                cin >> index1 >> index2;

                if (!cin)
                    break;

                if (index1 >= 1 && index1 <= products_types &&
                    index2 >= 1 && index2 <= products_types)
                {
                    swapStock(
                        ptr_amount_of_products + index1 - 1,
                        ptr_amount_of_products + index2 - 1);

                    cout << "Stock quantities swapped."
                         << endl;
                }
                else
                {
                    cout << "Invalid product numbers."
                         << endl;
                }

                break;
            }

            case 6:
            {
                int index, newQuantity;

                cout << "Enter product number: ";
                cin >> index;

                cout << "Enter new quantity: ";
                cin >> newQuantity;

                if (!cin)
                    break;

                if (index >= 1 && index <= products_types &&
                    newQuantity >= 0)
                {
                    updateStock(
                        ptr_amount_of_products + index - 1,
                        newQuantity);

                    cout << "Stock updated successfully."
                         << endl;
                }
                else
                {
                    cout << "Invalid product or quantity."
                         << endl;
                }

                break;
            }

            case 7:
            {
                int target;

                cout << "Enter quantity to search: ";
                cin >> target;

                if (!cin)
                    break;

                int *result = findProduct(
                    ptr_amount_of_products,
                    products_types, target);

                if (result != nullptr)
                {
                    cout << "Product found!" << endl;

                    cout << "Quantity: "
                         << *result << endl;

                    cout << "Product number: "
                         << result - ptr_amount_of_products + 1
                         << endl;
                }
                else
                {
                    cout << "Product not found." << endl;
                }

                break;
            }

            case 0:
            {
                cout << "Exiting the program..." << endl;
                break;
            }

            default:
            {
                cout << "Invalid choice." << endl;
            }
        }

    } while (choice != 0 && cin);

    // Release dynamic memory
    delete[] ptr_amount_of_products;
    ptr_amount_of_products = nullptr;

    return 0;
}


// 1. Display Inventory
void displayInventory(const int *stock, int size)
{
    cout << "\nCurrent Inventory:\n";

    for (int i = 0; i < size; i++)
    {
        cout << "Product " << i + 1 << ": "
             << *(stock + i) << endl;
    }
}


// 2. Calculate Total Stock
int calculateTotal(const int *stock, int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += *(stock + i);
    }

    return total;
}


// 3. Find Highest Stock Quantity
int *findHighest(int *stock, int size)
{
    int *highest = stock;

    for (int i = 1; i < size; i++)
    {
        if (*(stock + i) > *highest)
        {
            highest = stock + i;
        }
    }

    return highest;
}


// 4. Find Lowest Stock Quantity
int *findLowest(int *stock, int size)
{
    int *lowest = stock;

    for (int i = 1; i < size; i++)
    {
        if (*(stock + i) < *lowest)
        {
            lowest = stock + i;
        }
    }

    return lowest;
}


// 5. Swap Stock Quantities
void swapStock(int *a, int *b)
{
    int temp = *a;

    *a = *b;

    *b = temp;
}


// 6. Update Stock Quantity
void updateStock(int *stock, int newQuantity)
{
    *stock = newQuantity;
}


// 7. Find Product
int *findProduct(int *stock, int size, int target)
{
    for (int i = 0; i < size; i++)
    {
        if (*(stock + i) == target)
        {
            return stock + i;
        }
    }

    return nullptr;
}