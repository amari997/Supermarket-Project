void AddNewProduct()
{
    ProductNode* temp = new ProductNode;

    cout << "Enter Product Code: ";
    cin >> temp->product.ProductCode;
    temp->location.ProductCode = temp->product.ProductCode;

    cin.ignore();
    cout << "\nEnter Product Name: ";
    getline(cin, temp->product.ProductName);

    cout << "Enter Product Price: ";
    cin >> temp->product.Price;

    cout << "\n=======Set Product Location=======\n";
    cin.ignore();
    cout << "Enter Section Name: ";
    getline(cin, temp->location.sectionName);

    cout << "Enter Aisle Number: ";
    cin >> temp->location.AisleNumber;

    cout << "Enter Shelf Number: ";
    cin >> temp->location.ShelfNumber;

    temp->next = NULL;

    if (head == NULL)
    {
        head = temp;
        tail = temp;
    }
    else
    {
        temp->next = head;
        head = temp;
    }
}

void DeleteProduct()
{
    if (head == NULL)
    {
        cout << "List is Empty!!\n\n";
        return;
    }

    int targetCode;
    cout << "Enter the Product Code you want to delete: ";
    cin >> targetCode;

    ProductNode* temp = head;
    ProductNode* prev = NULL;

    while (temp != NULL && temp->product.ProductCode != targetCode)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Product not found!\n\n";
        return;
    }

    if (temp == head && temp == tail)
    {
        head = NULL;
        tail = NULL;
    }
    else if (temp == head)
    {
        head = head->next;
    }
    else if (temp == tail)
    {
        tail = prev;
        tail->next = NULL;
    }
    else
    {
        prev->next = temp->next;
    }

    cout << "Deleted: " << temp->product.ProductName
         << " (Code: " << temp->product.ProductCode << ")\n\n";
    delete temp;
}
