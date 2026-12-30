// 0x1043eb7a OPEN flags=/O2 size=184
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10406e9b(int, int, int, int); };
extern S1 *g_104cc528;
extern int g_104cc610;
extern int g_104cc618;
int fn_1042194d(int);
int fn_10411b98(int);
int fn_104046f3(int);
int fn_10421198(int, int, int, int, int);
int fn_104183d9(int);
int fn_10403fc2(int);
int fn_10412ff1(int, int, int);
int fn_1041979e(int, int, int);
int fn_1043ec32(int, int, int);
int fn_10447af0(int, int);
int fn_10405c6d(int);

int fn_1043eb7a(int a)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_1042194d(0);
    v1 = fn_10411b98(g_104cc618);
    v2 = fn_104046f3(0x1e);
    fn_104183d9(fn_10421198(a, v0, 3, 1, 0));
    fn_1041979e(fn_10412ff1(0x31, v1, fn_10403fc2(1)), v2, 0);
    v3 = g_104cc528->fn_10406e9b(a, g_104cc610, 2, 0x181);
    if (v3) {
        v4 = fn_1043ec32(v3, v0, a);
    } else {
        v4 = fn_10447af0(v0, 0);
    }
    fn_104183d9(v4);
    return fn_10405c6d(v2);
}
