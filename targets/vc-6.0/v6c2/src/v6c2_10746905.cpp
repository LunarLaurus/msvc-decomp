// 0x10746905 OPEN flags=/O2 /Gr /Ow /Zp1 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int unk4; char f8; };
extern S1 *g_1079f134;
int fn_107020fe(S1 *);

void fn_10746905(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_1079f134;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f0;
            if (v1->f8 != 0x19) {
                fn_107020fe(v1);
            }
            v1 = v2;
        } while (v1);
    }
}
