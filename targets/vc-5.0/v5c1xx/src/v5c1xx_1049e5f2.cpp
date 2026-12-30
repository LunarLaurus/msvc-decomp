// 0x1049e5f2 MATCH flags=/O2 size=65
struct S1;
struct S1 { char unk0; char f1; };
int fn_1049e3e7(S1 *, int, int);
int fn_1041a528(int, int);
int fn_104177b9(S1 *, int, int, int, int);

int fn_1049e5f2(S1 *a, int b, int c)
{
    if ((a->f1 & 0x10)) {
        return fn_1049e3e7(a, c, b);
    }
    return fn_104177b9(a, fn_1041a528(b, 6), 0, 0, 0);
}
