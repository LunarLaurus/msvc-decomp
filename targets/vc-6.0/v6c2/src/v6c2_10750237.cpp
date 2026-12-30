// 0x10750237 MATCH flags=/O2 /Gr /Ow /Zp1 size=58
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int f8; int fc; };
struct S2 { int f0; int unk4; int f8; };
extern int g_107ae0b8[];
S2 *fn_1074fa8f(int, int);

S2 *fn_10750237(int a, S1 *b, int c)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;
    int v4;

    v0 = g_107ae0b8[c];
    v1 = b->f8;
    v2 = v1 - v0;
    v3 = fn_1074fa8f(a, v2);
    if (v3->f0) {
        v4 = v3->f8;
        if ((unsigned int)v4 < (unsigned int)v2) {
            b->f0 = v3;
            b->fc = c;
            b->f8 = v4 + v0;
        }
    }
    return v3;
}
