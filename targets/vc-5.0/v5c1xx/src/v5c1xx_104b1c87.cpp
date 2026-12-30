// 0x104b1c87 MATCH flags=/O2 size=63
struct S1;
struct S1 { int unk0; int f4; };
int fn_10440399(int);
int fn_104b1d1a(int, S1 *, int);
int fn_10403fc2(int);

int fn_104b1c87(int a, S1 *b)
{
    int v0;

    v0 = fn_10440399(b->f4);
    if (v0 != 1) {
        if (v0 > 1) {
            if (v0 <= 4) {
                return fn_104b1d1a(a, b, 0);
            }
            return 0;
        } else {
            return 0;
        }
    } else {
        return fn_10403fc2(0);
    }
}
