// 0x104769bc OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int f8; };
extern int g_104d1634;
extern int g_104d1638;
int fn_104769fa(int, S1 *);
int fn_1040682d(int);

int fn_104769bc(int a, S1 *b, char c)
{
    if ((c)) {
        b->f8 = g_104d1634;
    } else {
        b->f8 = g_104d1638;
    }
    b->f1 &= -4;
    return fn_1040682d(fn_104769fa(a, b));
}
