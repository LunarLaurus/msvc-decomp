// 0x1047b3e4 MATCH flags=/O2 size=53
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; int f4; };
extern int g_104d15d8;
extern int g_104d21f8;
S2 *fn_1041144e(int, int);

int fn_1047b3e4(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_1041144e(g_104d21f8, a);
    if (!v0) {
        v1 = fn_1041144e(g_104d15d8, a);
    } else {
        v1 = v0;
    }
    b->f0 = v1->f4;
    return v1->f0;
}
