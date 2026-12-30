// 0x10646f50 MATCH flags=/O2 size=96
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1064d5ba(int); };
struct S2 { short f0; short f2; int unk4; int f8; };
extern int g_10658f68;

void fn_10646f50(S2 *p1, int p2)
{
    int v0;

    if (p1) {
        if (p1->f2 > 0) {
            ((S1 *)&g_10658f68)->fn_1064d5ba(8 + (int)p1);
        }
        for (v0 = 0; v0 < p1->f0; v0++) {
            ((S1 *)&g_10658f68)->fn_1064d5ba(p1->f8 + v0 * 4);
            if (p2) {
                ((int (*)(int))p2)(*(int *)(p1->f8 + v0 * 4));
            }
        }
    }
}
