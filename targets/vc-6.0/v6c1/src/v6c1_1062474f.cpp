// 0x1062474f OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; };
struct S2 { int fn_10601026(void); };
struct S3 { int f0; S3 *f4; };
extern S1 *g_1065d240;
extern S1 *g_1066da34;
extern int g_1066da38;
extern S3 *g_1066da74;
extern int g_1066da78;

int fn_1062474f(int a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S3 *v3;

    v0 = g_1065d240;
    if (v0) {
        v2 = v0;
    } else {
        v1 = g_1066da34;
        g_1066da34 = (S1 *)((char *)g_1066da34 + 4);
        if ((unsigned int)((int)v1 + 4) > (unsigned int)g_1066da38) {
            ((S2 *)&g_1066da34)->fn_10601026();
        }
        g_1065d240 = v1;
        v2 = v1;
    }
    v3 = g_1066da74;
    g_1066da74 = (S3 *)((char *)g_1066da74 + 8);
    if ((unsigned int)((int)v3 + 8) > (unsigned int)g_1066da78) {
        ((S2 *)&g_1066da74)->fn_10601026();
    }
    v3->f0 = a;
    v3->f4 = v2->f0;
    v2->f0 = v3;
    return a;
}
