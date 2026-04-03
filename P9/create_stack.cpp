void createStack ()
{
    stack. top = -1;
}

int isEmpty ()
{
    if (stack.top == -1)
    {
        return 1; // stack kosong
    }
    else
    {
        return 0; // stack tidak kosong
    }
}