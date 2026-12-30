// 0x10419e40 OPEN flags=/O2 size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern char g_104d2ca0;
int fn_10419ebd(void);
int fn_10481861(int, int);
int fn_10419ef9(S1 *, int);
int fn_1044f0b0(int, int);
int fn_10419fcf(S2 *, int, int);
int fn_104818cd(int, int);

int fn_10419e40(int a)
{
    int v0;
    S1 loc0;
    S2 loc1;

    loc0.f0 = 0;
    loc1.f0 = 0;
    if (a) {
        if (!g_104d2ca0) {
            v0 = fn_10419ebd();
            if (v0) {
                a = fn_10481861(a, v0);
            }
            fn_10419ef9(&loc0, a);
            if ((loc0.f0)) {
                a = fn_1044f0b0(a, (loc0.f0));
            }
            fn_10419fcf(&loc1, a, 0);
            a = ((loc1.f0)) ? fn_104818cd(a, (loc1.f0)) : a;
        }
        return a;
    }
    return 0;
}
