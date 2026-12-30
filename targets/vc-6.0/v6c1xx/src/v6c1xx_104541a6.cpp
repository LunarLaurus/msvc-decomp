// 0x104541a6 OPEN flags=/O2 size=145
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned int f0; };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(S1 *); };
extern S1 *g_104d1b1c;
extern S1 *g_104e4550;
extern int g_104e4554;
extern S1 *g_104e45f0;
extern int g_104e45f4;
extern S3 *g_104e62ec;

char fn_104541a6(void)
{
    S1 *v2;
    S1 *v3;
    S1 *v1 = g_104e45f0;

    if ((unsigned int)(g_104e45f0 = (S1 *)((int)g_104e45f0 + 0x3004)) > g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    v1->f0 = 0x3000;
    if (!g_104e62ec->f10->vf5(v1)) {
        if (v1->f0) {
            if (v1->f0 > 12288) {
                v3 = g_104e4550;
                if ((int)(g_104e4550 = (S1 *)((int)g_104e4550 + ((v1->f0 + 7) & -4))) > (unsigned int)g_104e4554) {
                    ((S2 *)&g_104e4550)->fn_10406c22();
                }
                g_104d1b1c = v3;
                v3->f0 = v1->f0;
                g_104e62ec->f10->vf5(g_104d1b1c);
                return 1;
            }
            return 0;
        }
    } else {
        v2 = g_104e4550;
        if ((unsigned int)(g_104e4550 = (S1 *)((int)g_104e4550 + ((v1->f0 + 7) & -4))) > g_104e4554) {
            ((S2 *)&g_104e4550)->fn_10406c22();
        }
        g_104d1b1c = v2;
        v2->f0 = v1->f0;
        memcpy((void *)((int)g_104d1b1c + 4), (void *)((int)v1 + 4), g_104d1b1c->f0);
    }
    return 1;
}
