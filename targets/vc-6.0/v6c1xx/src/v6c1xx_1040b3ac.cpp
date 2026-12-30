// 0x1040b3ac OPEN flags=/O2 size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { char f0; };
extern int g_104bc188;
extern int g_104d1bc8;
extern int g_104d1cd8;
extern int g_104d4700;
extern S1 *g_104de288;
extern int g_104de334;
extern int g_104ded78;
int fn_1040a1af(void);
extern "C" __declspec(dllimport) int fputc(int, int);

int fn_1040b3ac(void)
{
    int v3;
    unsigned char v2;

    v2 = g_104de288->f0;
    for (g_104de288++; v2 <= 13; g_104de288++) {
        if (!v2) {
            fn_1040a1af();
            *(char *)((char *)g_104de288 - 1) = 0x5c;
            goto L1040b3cb;
        }
        if (v2 == 0xa) {
            goto L1040b3fc;
        }
        if (v2 != 0xd) {
            g_104de288--;
            return 0;
        }
L1040b3cb:
        v2 = g_104de288->f0;
    }
    g_104de288--;
    return 0;
L1040b3fc:
    g_104d1cd8 = (v3 = g_104d1cd8) + 1;
    g_104d4700 = v3 + 1;
    if (g_104de334 != 0) {
        goto L10463dbd;
    }
    for (; ; fputc(0xa, g_104ded78)) {
        return 1;
L10463dbd:
        if (g_104d1bc8 & 0x4000) {
            fputc(0x5c, g_104ded78);
        }
    }
}
