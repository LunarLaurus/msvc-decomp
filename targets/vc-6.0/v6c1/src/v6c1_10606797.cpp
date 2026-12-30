// 0x10606797 OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short f0; short f2; int f4; int f8; unsigned int fc; };
extern char g_1065db4c;
extern char g_1065db56;
int fn_106029b6(S1 *);

unsigned int fn_10606797(int p1, short p2)
{
    S1 loc16;

    if ((short)(p1 & 0xfff) == 0x11) {
        if (g_1065db4c && g_1065db56) {
            if (p1 & 0x1000) {
                goto L106067b6;
            }
            p1 |= 0x2000;
        }
        goto L106067b6;
    }
    if (!(short)(p1 & 0xfff)) {
        p1 |= 0x13;
        goto L106067b6;
    }
L106067b6:
    if (!(p1 & 0x3000)) {
L106067bb:
        loc16.f0 = p1;
        loc16.f4 = 0;
        loc16.fc = 0;
        loc16.f2 = p2;
        loc16.f8 = 0;
        return fn_106029b6(&loc16);
    }
    if (!g_1065db4c) {
        goto L1063c6e3;
    }
    while (1) {
        p1 &= 0xefff;
        goto L106067bb;
L1063c6e3:
        if ((0xfff & p1) == 0x11) {
            goto L106067bb;
        }
    }
}
