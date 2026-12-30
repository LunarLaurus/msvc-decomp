// 0x004319f6 OPEN flags=/O2 /Gr /Ow /Zp1 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; S1 *f10; };
extern int g_004930c4;
extern int g_00493124;
extern S1 *g_00493134;
int fn_0043170c(S1 *);

void fn_004319f6(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_00493134;
    if (g_00493124 > 1) {
        g_004930c4 = 0;
        g_00493134 = 0;
        g_00493124 = 0;
        if (v0) {
            v1 = v0;
            do {
                v2 = v1->f10;
                fn_0043170c(v1);
                v1 = v2;
            } while (v1);
        }
    }
}
