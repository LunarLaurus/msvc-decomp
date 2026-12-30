// 0x10756588 MATCH flags=/O2 /Gr /Ow size=36
struct S1;
struct S1 { S1 *f0; int f4; };
int fn_1072ad0d(int, int, int);

void fn_10756588(int a, S1 *b, int c)
{
    int v0;
    S1 *v1;
    int v2;
    S1 *v3;

    v1 = b;
    v0 = a;
    while (v1) {
        v2 = fn_1072ad0d(v0, v1->f4, c);
        v3 = v1->f0;
        v0 = v2;
        v1 = v3;
    }
}
