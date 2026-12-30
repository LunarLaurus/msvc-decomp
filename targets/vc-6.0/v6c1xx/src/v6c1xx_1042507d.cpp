// 0x1042507d MATCH flags=/O2 size=61
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104de344;
int fn_104250ba(int, int);
S1 *fn_1040682d(int);

S1 *fn_1042507d(int a, int b)
{
    int v0;
    S1 *v1;

    v0 = g_104de344;
    g_104de344 = 0;
    v1 = fn_1040682d(fn_104250ba(a, b));
    v1->f8 |= 0x2020000;
    g_104de344 = v0;
    return v1;
}
