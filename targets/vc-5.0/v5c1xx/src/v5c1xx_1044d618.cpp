// 0x1044d618 OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1040e028(void); int fn_1044d618(void); };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };

int S1::fn_1044d618(void)
{
    S2 *v0;
    int v1;

    v0 = this->f4;
    if (v0->f8 == (-6)) {
        v1 = v0->f14;
        this->fn_1040e028();
        return v1;
    }
    return 0;
}
