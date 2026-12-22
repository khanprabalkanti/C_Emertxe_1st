/* #include <stdio.h>

struct Student{
    int id;
    char name[20];
    float marks;
    char addr[60];
};
void print_struct(struct Student *st)
{
    printf("%d\n", (*st).id);
    printf("%s\n", st->addr);
    printf("%.2f\n", st->marks);
    printf("%s\n", st->addr);
}
int main()
{
    struct Student st1;
    scanf("%d", &st1.id);
    scanf(" %[^\n]", st1.name);
    scanf("%f", &st1.marks);
    scanf(" %[^\n]", st1.addr);
    printf("\n");
    print_struct(&st1);
    return 0;
}
/* #include <stdio.h>
int *fun() {
	int x = 10;
	return &x;
}
int main() {
	int *p = fun();
	printf("%d", *p);
} */

 #include <stdio.h>
int fun() {
	static int x = 0;
	return ++x;
}
int main() {
	printf("%d %d %d", fun(), fun(), fun());
}