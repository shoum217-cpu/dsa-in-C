//only the function required for evaluating is written

void evaluatePrefix(char exp[])
{
    int i, a, b, result;

    for(i = strlen(exp) - 1; i >= 0; i--)
    {
        if(isdigit(exp[i]))
            pushValue(exp[i] - '0');

        else
        {
            a = popValue();
            b = popValue();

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