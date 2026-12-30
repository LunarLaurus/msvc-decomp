// 0x1074e12b MATCH flags=/O2 /Gr /Ow size=56
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_1079f1f8;
int fn_1074e163(S1 *);
int fn_1074e1bc(S1 *);
int fn_1074e38b(int, int, int, int, S2 *);

int fn_1074e12b(S1 *a, S2 *b)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = g_1079f1f8;
    v1 = fn_1074e163(a);
    g_1079f1f8 = v1;
    v2 = fn_1074e1bc(a);
    v3 = fn_1074e38b(a->f0, a->f18, v2, b->f1c, b);
    g_1079f1f8 = v0;
    return v3;
}
