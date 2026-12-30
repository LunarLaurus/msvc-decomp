// 0x10436bc2 MATCH flags=/O2 size=80
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; };
int fn_10436c12(void);
int fn_10436c1d(S1 *);
int fn_10436cb8(S1 *);
int fn_10436d09(S1 *);
int fn_10436d51(S1 *);
int fn_10436f92(S1 *);
int fn_10437067(S1 *);
int fn_104371e9(S1 *);
int fn_10437291(S1 *);

char fn_10436bc2(S1 *a)
{
    int v0;
    S2 *v1;
    char v2;

    fn_10436c12();
    fn_10436c1d(a);
    fn_10436cb8(a);
    fn_10436d09(a);
    fn_10436d51(a);
    fn_10436f92(a);
    fn_10437067(a);
    fn_104371e9(a);
    v0 = fn_10437291(a);
    v1 = a->f24;
    v2 = ((char)v0) << 7;
    v1->f3b = (v1->f3b & 0x7f) | v2;
    return v2;
}
