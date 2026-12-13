/* WAP to print user information –
– Read : Name, Age, ID, Mobile number
– Print the information on monitor
– Print error “Invalid Mobile Number” if length of mobile
number is not 10 */
#include <stdio.h>
int input_str(char *str, int n);
int valid_fun(char *str, int len, int n);
void print_info(char *name, char *age, char *id, char *mobile);
int main()
{
    char name[100];
    char age[3];
    char id[11];
    char mobile[11];
    
    printf("Enter name: ");
    input_str(name, sizeof(name));
    // scanf("%99s", name);
    printf("Enter age: ");
    int agelen = input_str(age, sizeof age);
    int age_valid = valid_fun(age, agelen, 2);
    if (!age_valid)
    {
        printf("Invalid age!\n");
        return 1;
    }
    printf("Enter ID: ");
    input_str(id, sizeof id);
    printf("Enter mobile no.: +91-");
    int mob_len = input_str(mobile, sizeof mobile);
    int mob_valid = valid_fun(mobile, mob_len, 10);
    
    if (!mob_valid)
    {
        printf("Invalid Mobile Number!\n");
        return 1;
    }
    print_info(name, age, id, mobile);
    return 0;
}
int valid_fun(char *str, int len, int n)
{
    int valid = (len == n - 1);
    for (int j = 0; valid && j < len; j++)
    {
        valid = (str[j] >= '0' && str[j] <= '9');
    }
    return valid;
}

int input_str(char *str, int n)
{
    int ch, i = 0;
    while ((ch = getchar()) != '\n')
    {
        if (i < n)
        str[i++] = ch;
    }
    str[i] = '\0';
    return i-1;
}
void print_info(char *name, char *age, char *id, char *mobile)
{
    printf("---------------------------\n");
    printf("Employee Info:\n");
    printf("---------------------------\n");
    printf("Name: %s\nAge: %s\nID: EMP-%s\nMobile No.: +91-%s\n", name, age, id, mobile);
}