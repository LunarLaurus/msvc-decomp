// 0x1061d6f0 OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; int f4; int f8; };
int fn_1060581b(short, int, int);
int fn_10641f24(S1 *);

int fn_1061d6f0(S1 *a)
{
    int v0;

    v0 = fn_1060581b(a->f0, a->f8, a->f4);
    if (!v0) {
        fn_10641f24(a);
    }
    return v0;
}
