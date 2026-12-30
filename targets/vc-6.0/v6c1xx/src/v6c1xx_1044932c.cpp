// 0x1044932c OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104d14ac;
int fn_1041144e(int, int);

int fn_1044932c(S1 *p1)
{
    int v0;

    if (g_104d14ac) {
        v0 = p1->f8;
        return fn_1041144e(g_104d14ac, v0);
    }
    return 0;
}
