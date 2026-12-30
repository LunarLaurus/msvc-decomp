// 0x10704135 MATCH flags=/O2 /Gr /Ow size=48
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_1079bc8c;
int fn_10704165(int);
int fn_10703d76(S1 *, int, int, int);

int fn_10704135(S1 *a, int b, int c, int d)
{
    g_1079bc8c = 0;
    a->f8 = fn_10704165(d);
    return fn_10703d76(a, 0, b, c);
}
