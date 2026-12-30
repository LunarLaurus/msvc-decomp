// 0x00457e20 MATCH flags=/O2 /Gr /Ow size=61
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { int f0; int unk4; };
extern int g_00497db0;
extern S1 *g_00497d8c;
extern int g_00497ce4;
extern int g_004972f8;

S1 *fn_00457e20(void)
{
    S2 loc8;

    loc8.f0 = (g_004972f8 != 0) + 1;
    ((int (*)(S1 *))g_00497ce4)(g_00497d8c);
    ((int (*)(S2 *, int))g_00497db0)(&loc8, 4);
    g_00497d8c->fc += 4;
    return g_00497d8c;
}
