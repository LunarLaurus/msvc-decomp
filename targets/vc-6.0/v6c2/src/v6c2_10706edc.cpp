// 0x10706edc MATCH flags=/O2 /Gr /Ow size=27
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { S2 *f0; int unk4; int unk8; int fc; };
S2 *fn_107019a1(char);

S2 *fn_10706edc(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_107019a1(0x1e);
    v1 = a->f20;
    v0->fc = b;
    a->f20 = v0;
    v0->f0 = v1;
    return v0;
}
