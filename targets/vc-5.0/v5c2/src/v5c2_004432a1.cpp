// 0x004432a1 MATCH flags=/O2 /Gr /Ow size=57
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { short f0; short f2; int unk4; };
extern int g_00497db0;
extern S1 *g_00497d8c;
extern int g_00497ce4;

S1 *fn_004432a1(void)
{
    S2 loc8;

    loc8.f0 = 2;
    loc8.f2 = 6;
    ((int (*)(S1 *))g_00497ce4)(g_00497d8c);
    ((int (*)(S2 *, int))g_00497db0)(&loc8, 4);
    g_00497d8c->fc += 4;
    return g_00497d8c;
}
