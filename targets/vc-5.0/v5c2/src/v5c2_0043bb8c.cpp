// 0x0043bb8c OPEN flags=/O2 /Gr /Ow /Zp1 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int unk4; char f8; };
extern S1 *g_00497438;
int fn_0040220a(S1 *);

void fn_0043bb8c(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_00497438;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f0;
            if (v1->f8 != 0x18) {
                fn_0040220a(v1);
            }
            v1 = v2;
        } while (v1);
    }
}
