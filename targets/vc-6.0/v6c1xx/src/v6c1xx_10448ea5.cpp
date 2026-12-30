// 0x10448ea5 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; char f4; };
extern int g_104d1bcc;
int fn_10448ec3(S1 *);

void fn_10448ea5(S1 *p1)
{
    fn_10448ec3(p1);
    if (g_104d1bcc & 0x800) {
        goto L104765b7;
    }
    for (; ; p1->f4 &= -5) {
        return;
L104765b7:
        g_104d1bcc &= -0x801;
    }
}
