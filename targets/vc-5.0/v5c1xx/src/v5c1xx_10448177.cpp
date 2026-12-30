// 0x10448177 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104cc4a4;
int fn_10418959(int, int);

int fn_10448177(S1 *a)
{
    int v0;

    v0 = g_104cc4a4;
    if (!v0) {
        return v0;
    }
    return fn_10418959(v0, a->f8);
}
