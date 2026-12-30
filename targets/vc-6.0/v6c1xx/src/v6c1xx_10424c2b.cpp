// 0x10424c2b OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; };
char fn_10424c70(int, int, int, S1 *);
int fn_10424cdb(int, int, int, int);

char fn_10424c2b(int a, int b, int c)
{
    char v0;
    S1 loc0;

    loc0.f0 = 0;
    v0 = fn_10424c70(a, b, c, &loc0);
    if (!v0) {
        return v0;
    }
    return fn_10424cdb(a, b, c, loc0.f0);
}
