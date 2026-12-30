// 0x10403fc2 OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char unk0; char f1; };
S1 *fn_10403fdc(int);

S1 *fn_10403fc2(int a)
{
    S1 *v0;

    v0 = fn_10403fdc(a);
    if (!a) {
        v0->f1 |= -0x80;
    }
    return v0;
}
