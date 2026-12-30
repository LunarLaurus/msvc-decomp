// 0x10422043 OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; S1 *fc; };
extern S1 *g_104ce070;
extern int g_104ce07c;

int fn_10422043(int p1)
{
    S1 *v0;
    int v2;

    if (p1 & 1) {
        if (v0 = g_104ce070) {
            if (v0->f0 == 0xd) {
                return 1;
            }
        }
        for (v2 = g_104ce07c + 1; ; v2--) {
            if (!(p1 & 2)) {
                if (v2 != 0) {
                    goto L1042206f;
                }
                return 0;
            }
L1042206f:
            if (!v0) {
                break;
            }
            if (v0->f0 == 0xd) {
                return 1;
            }
            if (v0->f0 != 0x3e) {
                return 0;
            }
            v0 = v0->fc;
        }
    }
    return 0;
}
