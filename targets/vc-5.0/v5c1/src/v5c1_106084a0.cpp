// 0x106084a0 OPEN flags=/O2 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char unk0; char f1; };
extern S2 *g_1065e490;

S2 *fn_106084a0(S1 *a)
{
    S2 *v0;
    S2 *v1;

    v0 = a->f10;
    if (!(v0->f1 & 2)) {
        v1 = v0;
    } else {
        v1 = g_1065e490;
    }
    return v1;
}
