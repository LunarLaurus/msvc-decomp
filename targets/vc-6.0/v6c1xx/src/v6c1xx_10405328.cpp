// 0x10405328 OPEN flags=/O2 size=212
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; };
struct S2 { unsigned char f0; char unk1; short unk2; unsigned int f4; int unk8; int unkc; int unk10; int unk14; };
extern unsigned char g_10406438[];
extern int g_104bc678;
extern int g_104d13cc;
extern int g_104d13d0;
extern unsigned char g_104d13d4;
extern unsigned char g_104d207c;
extern int g_104d275c;
extern int g_104dcb90;
extern int g_104de32c;
int fn_104053fc(S1 *);

void fn_10405328(S1 *p1)
{
    char v1;
    S1 *v2;
    S2 loc24;

    if (!p1 || (g_104d13cc != 0)) {
        return;
    }
    v1 = p1->f0 & 0xbf;
    v2 = p1;
    p1 = (S1 *)v1;
    if ((v1 == 0x12) || (v1 == 0x13) || (v1 == 0x14)) {
        return;
    }
    switch ((int)p1 & 0xff) {
    case 0:
    case 2:
    case 8:
    case 9:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x16:
        goto L10405392;
    case 1:
        goto L1040536f;
    case 0x15:
        if ((unsigned int)v2->f4 <= 16) {
            v2->f0 = v2->f4 + 0x1f;
            goto L10405392;
            default:
            if (g_104d13d0 != v2->f4) {
                g_104dcb90 = 0;
                memcpy((void *)&loc24, (void *)&g_104bc678, 0x18);
                if (g_104d207c != 0) {
                    if (g_104d13d4 != 0) {
                        goto L104053d2;
                    }
                    loc24.f0 = 0x15;
                    loc24.f4 = v2->f4 - g_104d13d0;
                    goto L104053e4;
                }
L104053d2:
                loc24.f0 = 2;
                loc24.f4 = v2->f4;
                g_104d13d4 = 0;
L104053e4:
                g_104d13d0 = v2->f4;
                fn_10405328((S1 *)&loc24);
            }
        }
L10405392:
        g_104d275c = g_104de32c;
        fn_104053fc(v2);
        return;
    case 0xa:
        g_104d13d4 = 1;
        goto L10405392;
    }
L1040536f:
    g_104d13d0 = 0;
    g_104d13d4 = 0;
    goto L10405392;
}
