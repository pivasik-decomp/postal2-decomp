// --- repacked from src/auto/engine/func_10376D90.c (0x10376D90) ---
extern int D_1094ABA8;
extern int D_1094ABD8;
extern int func_1037E8A0(void *node);
extern int func_10360930(int val);

typedef struct Node {
    int pad00[7];       /* 0x00..0x1b */
    struct Node *next;  /* 0x1c */
    int pad20;          /* 0x20 */
    int f24;            /* 0x24 */
    int f28;            /* 0x28 */
    int pad2c;          /* 0x2c */
    int f30;            /* 0x30 */
    int idx;            /* 0x34 */
    int pad38;          /* 0x38 */
    int flags;          /* 0x3c */
} Node;

typedef struct ArrList {
    int pad00;          /* 0x00 */
    Node *items[1];     /* 0x04 */
} ArrList;

void func_10376D90(
    Node *head,
    ArrList *list,
    int flag,
    int *out_count,
    int *out_b,
    int *out_a,
    int *out_c,
    int *out_d
) {
    Node *n;
    int count = 0;
    int total_b = 0;
    int total_c = 0;
    int total_a = 0;
    int total_d = 0;

    for (n = head; n != 0 && n->next != 0; n = n->next) {
        if (((n->flags & 0x400) && D_1094ABA8) || (!flag && func_1037E8A0(n))) {
            n->idx = 0;
        } else {
            count++;
            n->idx = count;
            total_a += func_10360930(n->f28);
            if (n->flags & 0x1000) {
                total_b++;
            } else {
                total_c += func_10360930(n->f24);
            }
            if (n->f30) {
                total_d += func_10360930(n->f30);
            }
        }
    }

    if (list) {
        Node **p = list->items;
        while ((n = *p) != 0) {
            p++;
            if (((n->flags & 0x400) && D_1094ABA8) || (!flag && func_1037E8A0(n))) {
                n->idx = 0;
            } else {
                count++;
                n->idx = count;
                total_a += func_10360930(n->f28);
                if (n->flags & 0x1000) {
                    total_b++;
                } else {
                    total_c += func_10360930(n->f24);
                }
                if (n->f30) {
                    total_d += func_10360930(n->f30);
                }
            }
        }
    }

    D_1094ABD8 += count + 1;
    *out_count = count;
    *out_b = total_b;
    *out_a = total_a;
    *out_c = total_c;
    *out_d = total_d;
}
