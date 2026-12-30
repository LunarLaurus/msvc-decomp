// 0x10712044 OPEN flags=/O2 /Gr /Ow /Zp1 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; S1 *fc; int unk10; int f14; };

int fn_10712044(S1 *a)
{
    S1 *v0;

    v0 = a;
L10712046:
    if (v0->f8 == 0x19) {
        goto L10712050;
    }
L1071204b:
    v0 = v0->fc;
    goto L10712046;
L10712050:
    if (!v0->f14) {
        goto L1071204b;
    }
    return v0->f14;
}
