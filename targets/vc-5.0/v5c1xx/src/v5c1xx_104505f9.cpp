// 0x104505f9 MATCH flags=/O2 size=142
struct S1;
struct S1 { int unk0; int f4; };
int fn_10401000(int);
int fn_104156c7(int, int);
int fn_10412057(int, S1 *, int);
S1 *fn_10403fc2(int);
int fn_10416611(int, int);

void fn_104505f9(S1 *a, int b, S1 *c, S1 *d, S1 *e, int f)
{
    int v2;
    int v4;
    int v5;
    int v8;

    a->f4 = (fn_104156c7(fn_10401000(a->f4), 0x1f00));
    v2 = fn_10412057(0, a, 2);
    v4 = fn_10412057(v2, fn_10403fc2(b), 2);
    v5 = fn_10412057(v4, c, 2);
    v8 = fn_10412057(v5, d, 2);
    if (e) {
        v8 = fn_10412057(v8, e, 2);
    }
    fn_10416611(f, v8);
}
