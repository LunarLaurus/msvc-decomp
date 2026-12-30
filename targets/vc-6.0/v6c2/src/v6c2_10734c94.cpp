// 0x10734c94 OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0[13]; unsigned char f34_0 : 4; unsigned char f34_4 : 1; unsigned char f34_5 : 3; };
extern int g_107ac0b0;
extern char g_107ac92d;
int fn_1076b5ad(S1 *, int);

char fn_10734c94(S1 *p1, int p2)
{
    int v1;

    if (!p1->f34_4 || (g_107ac92d & 0x10)) {
        return 0x10;
    }
    v1 = g_107ac0b0;
    if (!v1) {
        goto L1076b591;
    }
    for (; 1; *(int *)((char *)p1 + 52) = v1) {
        return v1;
L1076b591:
        v1 = fn_1076b5ad(p1, p2);
        if (v1 != 0) {
            return v1;
        }
        v1 = *(int *)((char *)p1 + 52) & -0x11;
    }
}
