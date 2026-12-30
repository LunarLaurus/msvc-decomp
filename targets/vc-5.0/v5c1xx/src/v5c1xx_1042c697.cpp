// 0x1042c697 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; S2 *f4; };
struct S2 { char f0; char unk1; short unk2; int f4; };

int fn_1042c697(S1 *a)
{
    S2 *v0;

    if (!(a->f1 & 4)) {
        return 0;
    }
    v0 = a->f4;
    if (v0) {
        if ((v0->f0 & 0x40)) {
            return !v0->f4;
        }
        return 0;
    } else {
        return 1;
    }
}
