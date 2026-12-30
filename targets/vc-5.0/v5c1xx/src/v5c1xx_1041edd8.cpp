// 0x1041edd8 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned short f0; short unk2; int f4; };
extern int g_104cc4c0;
extern char g_104cf000[];
extern char g_104cf003;

int fn_1041edd8(S1 *p1)
{
    int v2;

    if (!(p1->f0 & 0x240)) {
        return 0;
    }
    if (p1->f4 != 0) {
        return 0;
    }
    if ((p1->f0 >> 8) & 2) {
        return g_104cc4c0;
    }
    if (p1->f0 & 0x340) {
L1041ee05:
        v2 = g_104cf000[p1->f0 & 0xf];
    } else {
        if (!(p1->f0 & -0x10)) {
            goto L1041ee05;
        }
        v2 = p1->f0 & 0xf;
    }
    return g_104cc4c0 & ((v2 >= g_104cf003) - 1);
}
