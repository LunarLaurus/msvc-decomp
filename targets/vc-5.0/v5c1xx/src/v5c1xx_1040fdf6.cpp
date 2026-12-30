// 0x1040fdf6 MATCH flags=/O2 size=25
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1040e028(void); int fn_1040fdf6(void); };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };

int S1::fn_1040fdf6(void)
{
    S2 *v0;
    int v1;

    v0 = this->f4;
    if (v0->f8 == 1) {
        v1 = v0->f14;
        this->fn_1040e028();
        return v1;
    }
    return 0;
}
