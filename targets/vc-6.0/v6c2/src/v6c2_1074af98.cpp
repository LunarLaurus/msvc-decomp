// 0x1074af98 OPEN flags=/O2 /Gr /Ow /Zp1 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; short unk8; short fa; };
struct S2 { int unk0; int unk4; short unk8; short fa; };
int fn_1071c971(S1 *);

short fn_1074af98(S1 *a, S2 *b)
{
    short v0;

    v0 = a->fa;
    if ((((unsigned short)v0) & 0xfff) == 1) {
        return v0;
    }
    if (fn_1071c971(a)) {
        return b->fa;
    }
    return a->fa;
}
