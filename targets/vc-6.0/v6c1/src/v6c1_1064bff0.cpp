// 0x1064bff0 OPEN flags=/O2 size=245
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int fn_10601026(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(S1 *); };
extern S1 *g_1065d9b0;
extern S1 *g_1066da14;
extern int g_1066da18;
extern S1 *g_1066da74;
extern int g_1066da78;
extern S3 *g_1066eaf0;

char fn_1064bff0(void)
{
    S1 *v1;
    S1 *v3;
    S1 *v0 = g_1066da74;

    if ((unsigned int)(g_1066da74 = (S1 *)((int)g_1066da74 + 0x3004)) > g_1066da78) {
        ((S2 *)&g_1066da74)->fn_10601026();
    }
    v0->f0 = 0x3000;
    if (g_1066eaf0->f10->vf5(v0) == 0) {
        if (v0->f0) {
            if ((unsigned int)v0->f0 <= 12288) {
                return 0;
            }
            v3 = g_1066da14;
            if ((unsigned int)(g_1066da14 = (S1 *)((int)g_1066da14 + ((v0->f0 + 7) & -4))) > g_1066da18) {
                ((S2 *)&g_1066da14)->fn_10601026();
            }
            g_1065d9b0 = v3;
            v3->f0 = v0->f0;
            g_1066eaf0->f10->vf5(g_1065d9b0);
        }
        return 1;
    }
    v1 = g_1066da14;
    if ((int)(g_1066da14 = (S1 *)((int)g_1066da14 + ((v0->f0 + 7) & -4))) > (unsigned int)g_1066da18) {
        ((S2 *)&g_1066da14)->fn_10601026();
    }
    g_1065d9b0 = v1;
    v1->f0 = v0->f0;
    memcpy((void *)((int)g_1065d9b0 + 4), (void *)((int)v0 + 4), g_1065d9b0->f0);
    return 1;
}
