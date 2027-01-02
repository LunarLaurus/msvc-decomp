// 0x1049e081 MATCH flags=/O2 size=58
struct S1;
struct S1 { int unk0; int f4; };
int fn_10417e45(int, int);
S1 *fn_1049e0bb(int, int, S1 *);

S1 *fn_1049e081(int a, int b, S1 *c)
{
    if (c && (b == c->f4 || fn_10417e45(b, c->f4))) {
        return c;
    }
    return fn_1049e0bb(a, b, c);
}
