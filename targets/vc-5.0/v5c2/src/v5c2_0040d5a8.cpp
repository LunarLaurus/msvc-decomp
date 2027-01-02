// 0x0040d5a8 MATCH flags=/O2 /Gr /Ow size=48
struct S1;
struct S1 { int f0; int unk4[9]; unsigned int f28_0 : 10; unsigned int f28_10 : 22; };
extern unsigned int g_0048fb6c[];
extern int g_00490b70;
struct Locals0 { int v3; int v1; };

void fn_0040d5a8(S1 *p1, int p2)
{
    Locals0 v0;

    v0.v1 = p1->f28_0;
    if (!p2) {
        p1->f0 = g_0048fb6c[v0.v1];
        g_0048fb6c[v0.v1] = (int)p1;
    } else {
        v0.v3 = ((int *)g_00490b70)[v0.v1 + 1];
        ((int *)g_00490b70)[v0.v1 + 1] = (int)p1;
        p1->f0 = v0.v3;
    }
}
