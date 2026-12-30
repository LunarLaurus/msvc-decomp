// 0x107034c5 MATCH flags=/O2 /Gr /Ow size=15
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1070342e(S1 *, int, int);

int fn_107034c5(S1 *p1, int p2)
{
    int v0;

    v0 = p1->f1c->f14;
    return fn_1070342e(p1, v0, p2);
}
