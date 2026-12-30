// 0x10433e04 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; char f2; char f3; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; char f1c; };
struct S2 { int unk0; int unk4; short f8; };
extern unsigned int g_104cc5b4;
int fn_10433e04(int);

int fn_10433e04(S1 *a)
{
    if ((a->f0 != 4) && (a->f0 != 5)) {
        if (a->f0 != 0xa) {
L10433e19:
            return 0;
        }
        if (((7 & a->f1c) != 7) || (((!(((int *)g_104cc5b4)[a->f10->f8 + 1])) || ((a->f3 & 2))) || (!fn_10433e04((((int *)g_104cc5b4)[a->f10->f8 + 1]))))) {
            goto L10433e19;
        }
        return 1;
    }
    if ((!(8 & a->f2)) || ((a->f3 & 2))) {
        goto L10433e19;
    }
out:
    return 1;
}
