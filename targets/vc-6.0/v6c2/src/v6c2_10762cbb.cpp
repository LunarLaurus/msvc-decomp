// 0x10762cbb MATCH flags=/O2 /Gr /Ow size=60
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
extern S2 *g_1079f0ec;
extern int g_1079f128;
int fn_1070b48d(int, int, S1 *);
int fn_10762bc4(int, int);

int fn_10762cbb(int p1, int p2, int p3)
{
    S1 loc4;

    fn_10762bc4(p1, p3);
    p3 = g_1079f128;
    loc4.f0 = g_1079f0ec->fc;
    fn_1070b48d((int)&p3, p2, &loc4);
    return p3;
}
