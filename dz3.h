#ifndef DZ3
#define DZ3

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int get_choice(void);
int input_numbers(int **numbers, int *count);

Node *push(Node *top, int value);
Node *pop(Node **top);
Node *create_stack(const int *numbers, int count);
void free_stack(Node *head);
Node *insertion_sort(Node *head);
Node *merge_sort(Node *head);

void print_numbers(const int *a, int n);
void print_stack(const Node *head);
int save_numbers(const char *filename, const int *a, int n, const Node *sorted);
void show_file(const char *filename);
int load_test(const char *filename, int **numbers, int *count);
double measure_time(const int *a, int n, int use_merge);
void benchmark(void);
void sort_input(void);

void run_program(int argc, char *argv[]);

#endif
