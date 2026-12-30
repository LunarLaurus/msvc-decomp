// 0x10607e2c OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10606305(void); int fn_10607e2c(void); };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int f10; };

int S1::fn_10607e2c(void)
{
    S2 *v0;
    int v1;

    v0 = this->f4;
    if (v0->f8 == 1) {
        v1 = v0->f10;
        this->fn_10606305();
        return v1;
    }
    return 0;
}
