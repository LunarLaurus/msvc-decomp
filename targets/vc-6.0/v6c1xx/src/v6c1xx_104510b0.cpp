// 0x104510b0 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; S1 *f10; };
extern int g_104d214c;

int fn_104510b0(S1 *a, int b)
{
    S1 *v0;

    if (!g_104d214c) {
        if ((a->f1 & 7) == 1) {
            if (a->f0 == 0x64) {
                v0 = a->f10;
            } else {
                v0 = a;
            }
            v0 = v0;
        } else {
            v0 = a;
        }
        return (int)v0->f10 == b;
    }
    return 0;
}
