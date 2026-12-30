// 0x0045a1c1 MATCH flags=/O2 /Gr /Ow size=23
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };

int fn_0045a1c1(S1 *a, int b)
{
    return (a->f24 + b) >= a->f8->f24;
}
