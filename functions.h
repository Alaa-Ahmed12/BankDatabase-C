#ifndef BANK
#define BANK

struct customer {
    char name[50];
    int cash;
    char type[7];
    int id;
};

void choice_1(struct customer arr[], int index, int *active_count);
void choice_2(struct customer arr[], int n);
void choice_3(struct customer arr[], int n, int *active_count);
void choice_4(struct customer arr[], int n);
void choice_5(struct customer arr[], int n, int m, int money);

#endif // BANK
