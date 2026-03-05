// Switch
#include <stdio.h>

int main()
{
    double a, b;
    char oparatore;
    printf("First Number: ");
    scanf("%lf", &a);

    printf("oparatore(+,-,*,/): ");
    scanf(" %c", &oparatore); //+,-,*,/ এই গুলো char number তাই ব্যবহার করা হচ্ছে।%c এর আগে একটু ফাঁকা দিতে হবে।

    printf("Second Number: ");
    scanf("%lf", &b);

    switch (oparatore) // এখানে switch ব্যবহার করে যেটা সত্য হবে সেটা প্রিন্ট করে দেবে ।
    {
    case '+':                                 // case এর পরে + চিহ্ন দারা বুজায় একানে যোগ  ফাংশন ডোকপে
        printf("%lf +%lf =%lf", a, b, a + b); //+ চিহ্ন দারা বুজায় একানে যোগ করা হচ্ছে
        break;
    case '-':
        printf("%lf -%lf =%lf", a, b, a - b);
        break;
    case '*':
        printf("%lf *%lf =%lf", a, b, a * b);
        break;
    case '/':
        printf("%lf /%lf =%lf", a, b, a / b);
        break;
    default: // কোন টা সত্য না হলে এখানে ডকপে
        printf("Error! operation is not carrect");
    }
    return 0;
}
