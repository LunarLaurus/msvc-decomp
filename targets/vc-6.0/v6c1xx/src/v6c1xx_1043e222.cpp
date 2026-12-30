// 0x1043e222 OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
int fn_1042addd(S1 *);

int fn_1043e222(S1 *a)
{
    S2 *v0;
    int v1;
    int v2;

    v0 = a->f14;
    v1 = v0->fc;
    if (v1) {
        v2 = v1;
    } else {
        v2 = fn_1042addd(a);
    }
    return v2;
}
