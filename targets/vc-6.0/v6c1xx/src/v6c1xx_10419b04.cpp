// 0x10419b04 OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; S1 *fc; };
extern S1 *g_104d2c40;
extern int g_104d2c4c;

char fn_10419b04(int p1)
{
    int v2;
    S1 *v0;

    if (p1 & 1) {
        if (!((v0 = g_104d2c40) && (v0->f0 == 0xd))) {
            for (v2 = g_104d2c4c + 1; ; v0 = v0->fc) {
                if (!(p1 & 2)) {
                    if (v2 != 0) {
                        goto L10419b30;
                    }
                    return 0;
                }
L10419b30:
                if (!v0) {
                    return 0;
                }
                if (v0->f0 == 0xd) {
                    break;
                }
                if (v0->f0 != 0x3e) {
                    return 0;
                }
                v2--;
            }
        }
        return 1;
    }
    return 0;
}
