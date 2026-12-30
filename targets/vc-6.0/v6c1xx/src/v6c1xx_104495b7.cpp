// 0x104495b7 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; S4 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S4 { int unk0; int f4; int unk8; int unkc; S2 *f10; };
extern int g_104d2478;
S2 *fn_104133ed(int, int);
S2 *fn_1041aee1(S1 *, int);

S2 *fn_104495b7(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_104133ed(a->f14->f10, b);
    if (!v0) {
        return v0;
    }
    v1 = fn_1041aee1(a, g_104d2478);
    v1->f14->f10 = v0;
    v1->f14->f4 = v0->f4;
    v1->f4 = v0->f4;
    return v1;
}
