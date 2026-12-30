// 0x10753763 MATCH flags=/O2 /Gr /Ow size=57
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { short f0; short f2; int unk4; };
extern int g_10799298;
extern S1 *g_107992bc;
extern int g_107992d8;

S1 *fn_10753763(void)
{
    S2 loc8;

    loc8.f0 = 2;
    loc8.f2 = 6;
    ((int (*)(S1 *))g_107992d8)(g_107992bc);
    ((int (*)(S2 *, int))g_10799298)(&loc8, 4);
    g_107992bc->fc += 4;
    return g_107992bc;
}
