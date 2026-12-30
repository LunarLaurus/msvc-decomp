// 0x1046cd97 MATCH flags=/O2 size=27
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int fn_1046cd97(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; short f10; char f12; };
extern int g_104d15c0;

int S1::fn_1046cd97(void)
{
    S2 *v0;

    v0 = this->f8;
    if ((v0->f12 & 2)) {
        return 0;
    }
    return ((int *)g_104d15c0)[v0->f10 + 1];
}
