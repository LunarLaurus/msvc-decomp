// 0x1064439c MATCH flags=/O2 size=98
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1064bb18(int); };
struct S2 { unsigned short f0; unsigned short f2; int unk4; int f8; };
extern unsigned int g_1066d9cc;

void fn_1064439c(S2 *p1, int p2)
{
    int v2;

    if (p1) {
        if (p1->f2 > 0) {
            ((S1 *)&g_1066d9cc)->fn_1064bb18((int)p1 + 8);
        }
        for (v2 = 0; v2 < p1->f0; v2++) {
            ((S1 *)&g_1066d9cc)->fn_1064bb18(p1->f8 + v2 * 4);
            if (p2) {
                ((int (*)(int))p2)(*(int *)(p1->f8 + v2 * 4));
            }
        }
    }
}
