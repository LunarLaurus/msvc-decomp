// 0x1060f0d3 OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short f0; short unk2; int f4; };
extern unsigned int g_1065e490;
extern char g_10664970[];
extern char g_10664973;

int fn_1060f0d3(S1 *p1)
{
    unsigned short v0;
    int v2;

    if (!((v0 = p1->f0) & 0x240)) {
        return 0;
    }
    if (p1->f4 != 0) {
        return 0;
    }
    if ((v0 >> 8) & 2) {
        return g_1065e490;
    }
    if (!(v0 & 0x340)) {
        goto L1062eb77;
    }
L1060f0fc:
    for (v2 = g_10664970[v0 & 0xf]; ; v2 = v0 & 0xf) {
        return g_1065e490 & ((v2 >= g_10664973) - 1);
L1062eb77:
        if (!(v0 & -0x10)) {
            goto L1060f0fc;
        }
    }
}
