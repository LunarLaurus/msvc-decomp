// 0x1049e7c7 MATCH flags=/O2 size=56
struct S1;
struct S1 { int f0; };
int fn_10412d26(int, int);
int fn_1049e7ff(int);

int fn_1049e7c7(int a, S1 *b)
{
    int v0;

    v0 = fn_10412d26(a, 0);
    if (!v0) {
        return v0;
    }
    if (fn_1049e7ff(a)) {
        b->f0 = 1;
        return 0;
    }
    return 1;
}
