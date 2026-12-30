// 0x10701838 MATCH flags=/O2 /Gr /Ow size=17
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; };

void fn_10701838(S1 *a)
{
    S2 *v50;
    S2 *v2;
    S2 *v0;

    v0 = a->f18;
    v50 = v0->f0;
    v2 = v50->f0;
    a->f18 = v50;
    v50->f0 = v0;
    v0->f0 = v2;
}
