// 0x1042e214 OPEN flags=/O2 size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
int fn_1042e247(int);
S1 *fn_10411f00(int, int, S1 *, int, int);

S1 *fn_1042e214(S1 *a)
{
    int v0;

    if (a) {
        v0 = fn_1042e247(a->f4);
        if (!v0) {
            return a;
        }
        return fn_10411f00(0x64, v0, a, 2, 0);
    } else {
        return 0;
    }
}
