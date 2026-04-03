void push(int data)
{
    if (isFull() == 1)
    {
        cout << "Maaf, stack sudah penuh" << endl;
    }
    else
    {
        stack.top++;
        stack.temp[stack.top] = data;
        cout << "Data" << stack.temp[stack.top] << "berhasil ditambahkan" << endl;
    }
    
}