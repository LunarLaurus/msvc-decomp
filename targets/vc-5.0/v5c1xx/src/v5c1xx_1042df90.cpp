// 0x1042df90 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; char f4; };
extern int g_104ccf7c;
int fn_1042dfae(S1 *);

void fn_1042df90(S1 *p1)
{
    fn_1042dfae(p1);
    if (g_104ccf7c & 0x800) {
        goto L104765b7;
    }
    for (; ; p1->f4 &= -5) {
        return;
L104765b7:
        g_104ccf7c &= -0x801;
    }
}
