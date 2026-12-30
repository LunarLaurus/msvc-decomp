// 0x1044f59f OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10408ca8(void); int fn_1044f59f(void); };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };

int S1::fn_1044f59f(void)
{
    S2 *v0;
    int v1;

    v0 = this->f4;
    if (v0->f8 == (-6)) {
        v1 = v0->f14;
        this->fn_10408ca8();
        return v1;
    }
    return 0;
}
