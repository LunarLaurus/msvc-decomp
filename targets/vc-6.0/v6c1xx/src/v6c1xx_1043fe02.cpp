// 0x1043fe02 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; char f2; char unk3; S1 *f4; };

int fn_1043fe02(S1 *a)
{
    short v66;

    for (;;) {
        v66 = a->f0;
        if (!(((((char)v66) & (-0x71)) == (-0x7d)) || ((((char)v66) & (-0x7d)) == (-0x7f)))) {
            return (a->f2 & 0x60) != 0 != 0;
        }
        a = a->f4;
    }
}
