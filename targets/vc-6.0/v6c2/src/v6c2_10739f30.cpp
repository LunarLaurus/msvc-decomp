// 0x10739f30 MATCH flags=/O2 /Gr /Ow size=16
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int f4; };
S2 *fn_10739f40(int, int);

S2 *fn_10739f30(S1 *a, int b)
{
    S2 *v0;

    v0 = fn_10739f40(a->f1c, b);
    v0->f4 = 0xb9;
    return v0;
}
