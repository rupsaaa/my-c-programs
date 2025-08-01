#include<stdio.h>
#include<stdlib.h>
typedef struct stack 
{
    char item;
    struct stack *next;
} stk;

void create(stk **ps) 
{
    *ps = NULL;
}

int push(stk **ps, char x) 
{
    stk *q;
    q=(stk *)malloc(sizeof(stk));
    if (q == NULL)
        return 0;
    else 
	{
        q->item = x;
        q->next = *ps;
        *ps = q;
        return 1;
    }
}

char pop(stk **ps, int *flag) 
{
    stk *q;
    char x;
    if (*ps == NULL) 
	{
        *flag = 0;
    } 
	else 
	{
        q = *ps;
        *ps = q->next;
        x = q->item;
        free(q);
        *flag = 1;
    }
    return x;
}

int isempty(stk *ps) {
    if (ps == NULL)
        return (1);
    else
        return (0);
}

char top(stk **ps, int *flag) 
{
    stk *q;
    char x;
    if (*ps == NULL) 
	{
        *flag = 0;
    } else 
	{
        q = *ps;
        x = q->item;
        *flag = 1;
    }
    return (x);
}
void display(stk *ps)
{
	if(ps->next==NULL)
	{
		printf("%c",ps->item);
		return;
	}
	else
	{
		display(ps->next);
		printf("%c",ps->item);
		return;
	}
}

// Function to check if the parentheses are balanced
int isValidParentheses(stk **ps) 
{
    stk *stack;
    create(&stack);
    stk *ptr=*ps;
    int i=0,flag=0;
    while(ptr!=NULL) 
	{
        if (ptr->item==')' || ptr->item==']' || ptr->item=='}') 
		{
            push(&stack,ptr->item);
        } 
		else if(ptr->item=='(' || ptr->item=='[' || ptr->item=='{') 
		{
            char popped = pop(&stack,&flag);
            if (flag==0) 
			{
                return 0;
            }
            else if((ptr->item!='(' && popped==')') ||
			    (ptr->item=='[' && popped!= ']') ||
                (ptr->item=='{' && popped != '}')) 
			{
                return 0; // If closing parentheses doesn't match the corresponding opening one, return false
            }
        }
        ptr=ptr->next;
    }
    return stack==NULL; // If stack is empty at the end, return true
}

int main() 
{
    int op, x, r;
    char ch, p;
    stk *s;
    create(&s);
    printf("MAIN MENU\n");
    printf("Choice 1: isempty\n");
    printf("Choice 2: push\n");
    printf("Choice 3: pop\n");
    printf("Choice 4: top\n");
    printf("Choice 5: display\n");
    printf("Choice 6: check if parentheses are valid\n");
    printf("Enter any other choice to  exit the program...\n");
	do 
	{
        printf("\nEnter your option: ");
        scanf("%d", &op);
        switch (op) 
		{
            case 1:
                x = isempty(s);
                if(x)
                    printf("Stack is empty\n");
                else
                    printf("Stack is not empty\n");
                break;
            case 2:
                printf("Enter value to be pushed\n");
                scanf(" %c", &ch);
                r = push(&s, ch);
                if (r)
                    printf("Item %c is pushed\n", ch);
                else
                    printf("Stack is full\n");
                break;
            case 3:
                p = pop(&s, &r);
                if (r)
                    printf("Poped item is %c\n", p);
                else
                    printf("Stack is empty\n");
                break;
            case 4:
                p = top(&s, &r);
                if (r)
                    printf("Toped item is %c\n", p);
                else
                    printf("Stack is empty\n");
                break;
            case 5:
                printf("Expression: ");
                if(s==NULL)
                printf("Stack is Empty!\n");
                else
                {
                	display(s);
					printf("\n");
				}
                break;
            case 6:
                if(s==NULL)
				printf("Stack is Empty!\n");
				else
				{
					if (isValidParentheses(&s)) 
					{
                    	printf("The parentheses are valid\n");
                	} 
					else 
					{
                    	printf("The parentheses are not valid\n");
                	}
				}
                break;
        }
    }while(op>=1&&op<=6);
    return 0;
}
