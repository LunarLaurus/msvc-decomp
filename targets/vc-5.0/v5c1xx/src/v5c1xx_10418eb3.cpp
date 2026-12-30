// 0x10418eb3 OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; int f4; short f8; };
extern int g_104cc5b4;
int fn_10401522(short, int, int);
int fn_1048c840(S1 *);

int fn_10418eb3(S1 *a)
{
    int v0;

    v0 = fn_10401522(a->f0, ((int *)g_104cc5b4)[a->f8 + 1], a->f4);
    if (!v0) {
        fn_1048c840(a);
    }
    return v0;
}
