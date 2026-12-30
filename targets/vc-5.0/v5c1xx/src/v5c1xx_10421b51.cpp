// 0x10421b51 OPEN flags=/O2 size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern int g_104ce0d0;
int fn_10421a5b(void);
int fn_1048e6b0(int, int);
int fn_10421bc4(S1 *, int);
int fn_1048e736(int, int);
int fn_10421c21(S2 *, int, int);
int fn_1048e6f3(int, int);

int fn_10421b51(int a)
{
    S1 loc0;
    S2 loc1;
    int v0;

    loc0.f0 = 0;
    loc1.f0 = 0;
    if (a) {
        if (!g_104ce0d0) {
            v0 = fn_10421a5b();
            if (v0) {
                a = fn_1048e6b0(a, v0);
            }
            fn_10421bc4(&loc0, a);
            if ((loc0.f0)) {
                a = fn_1048e736(a, (loc0.f0));
            }
            fn_10421c21(&loc1, a, 0);
            a = (!(loc1.f0)) ? a : fn_1048e6f3(a, (loc1.f0));
        }
        return a;
    }
    return 0;
}
