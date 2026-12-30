// 0x00463f68 MATCH flags=/O2 /Gr /Ow size=67
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned short f4; short unk6; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
extern S2 *g_00497420;
extern int g_00497454;
int fn_0040984a(int, int, S1 *);
int fn_004584c4(int, int);

int fn_00463f68(int p1, short p2, int p3)
{
    S1 loc8;

    loc8.f4 = p2;
    fn_004584c4(p1, p3);
    p3 = g_00497454;
    loc8.f0 = g_00497420->fc;
    fn_0040984a((int)&p3, *(int *)((char *)&loc8 + 4), &loc8);
    return p3;
}
