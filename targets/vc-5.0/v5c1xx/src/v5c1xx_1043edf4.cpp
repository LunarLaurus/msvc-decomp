// 0x1043edf4 MATCH flags=/O2 size=47
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104c0af8;
S1 *fn_104165aa(int, int);
int fn_104046f3(int);

int fn_1043edf4(int a, int b)
{
    S1 *v0;
    int v1;
    int v2;

    v0 = fn_104165aa(a, 6);
    v0->f4 = fn_104046f3(b);
    v1 = g_104c0af8;
    v2 = v1 + 1;
    g_104c0af8 = v2;
    return v2;
}
