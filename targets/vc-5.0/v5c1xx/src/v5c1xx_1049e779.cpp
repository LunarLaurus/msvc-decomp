// 0x1049e779 MATCH flags=/O2 size=78
struct S1;
struct S1 { int unk0; int f4; };
int fn_1049e85a(int, int);
int fn_1049e7c7(S1 *, int);
int fn_1049e75a(int);

int fn_1049e779(int a, S1 *b, int c)
{
    if (!(fn_1049e85a(a, b->f4))) {
        return 1;
    }
out:
    return (!((fn_1049e7c7(b, c)) || (fn_1049e75a(b->f4))));
}
