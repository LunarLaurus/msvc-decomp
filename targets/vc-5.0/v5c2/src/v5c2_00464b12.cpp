// 0x00464b12 MATCH flags=/O2 /Gr /Ow size=41
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c_0 : 4; unsigned int f1c_4 : 28; };
S1 *fn_00401000(int, int);

S1 *fn_00464b12(int p1, S2 *p2)
{
    int v3;
    S1 *v0;
    int v2;

    v0 = fn_00401000(4, 8);
    v0->f0 = p2;
    v2 = p2->f1c_0;
    v3 = ((int *)p1)[v2];
    ((int *)p1)[v2] = (int)v0;
    v0->f4 = v3;
    return v0;
}
