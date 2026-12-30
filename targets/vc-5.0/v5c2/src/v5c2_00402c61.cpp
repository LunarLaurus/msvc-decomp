// 0x00402c61 MATCH flags=/O2 /Gr /Ow size=48
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_0048e2f4;
int fn_00402c91(int);
int fn_004028b0(S1 *, int, int, int);

int fn_00402c61(S1 *a, int b, int c, int d)
{
    g_0048e2f4 = 0;
    a->f8 = fn_00402c91(d);
    return fn_004028b0(a, 0, b, c);
}
