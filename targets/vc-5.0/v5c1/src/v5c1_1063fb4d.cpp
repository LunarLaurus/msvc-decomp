// 0x1063fb4d MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; unsigned char f1_0 : 6; unsigned char f1_6 : 1; unsigned char f1_7 : 1; };
extern S2 *g_10653bd8;
extern int g_10662990[];
int fn_1063f950(S1 *, S2 *);
int fn_1063fb9b(S1 *, S2 *);

void fn_1063fb4d(S1 *p1, S2 *p2)
{
    p1->f0 = 0x14;
    if (g_10662990[p2->f0] != 0) {
        goto L1063fb77;
    }
    if (g_10653bd8 == p2) {
        goto L1063fb77;
    }
    if (p2->f1_6) {
L1063fb77:
        p1->f0 = 0x14;
        return;
    }
    if (fn_1063fb9b(p1, p2) == 0) {
        fn_1063f950(p1, p2);
        p1->f0 = 4;
    }
}
