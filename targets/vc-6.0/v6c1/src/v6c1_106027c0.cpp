// 0x106027c0 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
int fn_1060291e(int);
S1 *fn_1061b040(int, int, S1 *);

S1 *fn_106027c0(S1 *a)
{
    int v0;

    if (a) {
        v0 = fn_1060291e(a->f4);
        if (!v0) {
            return a;
        }
        return fn_1061b040(0x64, v0, a);
    } else {
        return 0;
    }
}
