// 0x104074f5 OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; S1 *f8; int unkc; int unk10; S2 *f14; int fn_104089c8(void); };
struct S2 { S1 *f0; };
S2 *fn_104099a6(S1 *);

S2 *fn_104074f5(S1 *a)
{
    S1 *v0;
    S1 *v1;
    S2 *v2;

    if ((a->f0 & 0x1f) != 0x12) {
        v0 = a;
    } else {
        v0 = a->f14->f0->f8;
    }
    if ((v0->f0 & 0x1f) != 0x1a) {
        v1 = v0;
    } else {
        v1 = v0->f14->f0;
    }
    v2 = v1->f14;
    if ((v1->f0 & 0x1f) != 4) {
        v1->fn_104089c8();
        return v2;
    }
    return fn_104099a6(v1);
}
