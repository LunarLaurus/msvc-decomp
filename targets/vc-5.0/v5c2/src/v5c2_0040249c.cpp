// 0x0040249c MATCH flags=/O2 /Gr /Ow size=13
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_004023b4(S1 *, int, int);

int fn_0040249c(S1 *a, int b)
{
    return fn_004023b4(a, a->f1c->f14, b);
}
