// 0x10441477 MATCH flags=/O2 size=44
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104de318;
S1 *fn_1042b3a6(int, int);
int fn_10428c33(int);

void fn_10441477(int a, int b)
{
    S1 *v0;

    v0 = fn_1042b3a6(a, 6);
    v0->f4 = fn_10428c33(b);
    g_104de318++;
}
