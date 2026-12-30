// 0x0040d5a8 OPEN flags=/O2 /Gr /Ow size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int unk4[9]; unsigned int f28_0 : 10; unsigned int f28_10 : 22; };
extern int g_00490b70;
extern unsigned int g_0048fb6c[];

int fn_0040d5a8(S1 *p1, int p2)
{
    int v1;
    int v3;

    v1 = p1->f28_0;
    if (p2) {
        v3 = ((int *)g_00490b70)[v1 + 1];
        ((int *)g_00490b70)[v1 + 1] = (int)p1;
        p1->f0 = v3;
    } else {
        p1->f0 = g_0048fb6c[v1];
        g_0048fb6c[v1] = (int)p1;
    }
    return v1;
}
