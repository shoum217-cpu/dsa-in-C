//only the function required for evaluating is written

void evaluatePostfix(char exp[])
{
    int i, a, b, result;

    for(i = 0; exp[i] != '\0'; i++)
    {
        if(isdigit(exp[i]))
            pushValue(exp[i] - '0');

        else
        {
            b = popValue();
            a = popValue();

            switch(exp[i])
            {
                case '+': result = a + b; break;
                case '-': result = a - b; break;
                case '*': result = a * b; break;
                case '/': result = a / b; break;
                case '^': result = (int)pow(a, b); break;
            }

            pushValue(result);
        }
    }
}