// 0x10433a12 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { char f0; };
int fn_1041e841(int, S1 *, int);
int fn_104014d0(S1 *);
int fn_10420dbc(int, int);
int fn_10433cc4(int, S1 *);
int fn_10433d9e(int, int);

int fn_10433a12(int a, S1 *b)
{
    int v0;
    int v1;

    if ((b->f4->f0 & 0x77) == 0x40) {
        v0 = fn_1041e841(a, b, 0);
        return fn_10420dbc(v0, fn_104014d0(b));
    }
    v1 = fn_10433cc4(a, b);
    return fn_10433d9e(v1, fn_104014d0(b));
}
