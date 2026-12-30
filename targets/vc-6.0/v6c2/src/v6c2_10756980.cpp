// 0x10756980 MATCH flags=/O2 /Gr /Ow size=61
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { int f0; int unk4; };
extern int g_10799298;
extern S1 *g_107992bc;
extern int g_107992d8;
extern int g_107ac6a8;

S1 *fn_10756980(void)
{
    S2 loc8;

    loc8.f0 = (g_107ac6a8 != 0) + 1;
    ((int (*)(S1 *))g_107992d8)(g_107992bc);
    ((int (*)(S2 *, int))g_10799298)(&loc8, 4);
    g_107992bc->fc += 4;
    return g_107992bc;
}
