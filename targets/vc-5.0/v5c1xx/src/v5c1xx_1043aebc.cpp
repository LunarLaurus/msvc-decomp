// 0x1043aebc MATCH flags=/O2 size=42
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; };
struct S2 { int f0; };
extern int g_104d6820;
int fn_10406608(int);

void fn_1043aebc(void)
{
    S1 *v0;

    for (v0 = (S1 *)&g_104d6820; v0->f0; v0 = (S1 *)((int)v0 + 8)) {
        v0->f0->f0 = fn_10406608(v0->f4);
    }
    ;
}
