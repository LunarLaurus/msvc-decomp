// 0x1048b5e5 MATCH flags=/O2 size=98
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049556a(int); };
struct S2 { unsigned short f0; unsigned short f2; int unk4; int f8; };
extern int g_104e4508;

void fn_1048b5e5(S2 *p1, int p2)
{
    int v2;

    if (!p1) {
        return;
    }
    if (p1->f2 > 0) {
        ((S1 *)&g_104e4508)->fn_1049556a((int)p1 + 8);
    }
    for (v2 = 0; v2 < p1->f0; v2++) {
        ((S1 *)&g_104e4508)->fn_1049556a(p1->f8 + v2 * 4);
        if (p2) {
            ((int (*)(int))p2)(*(int *)(p1->f8 + v2 * 4));
        }
    }
}
