// 0x104448f2 OPEN flags=/O2 size=107
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_1044495d(S3 *); };
struct S2 { int fn_1041d738(void); };
struct S3 { S3 *f0; S3 *f4; unsigned int f8; };
extern int g_104b901c;
extern S3 *g_104c0578;
extern S1 *g_104c6560;
extern unsigned int g_104c6564;

void fn_104448f2(void)
{
    S3 *v1;
    S3 *v3;
    S1 *v2;
    S3 *v0;

    v1 = (v0 = g_104c0578)->f4 ? v0->f4->f0 : 0;
    if (!v1) {
        v0->f4 = 0;
        v0->f0 = 0;
        if ((v3 = g_104c0578)->f8 == 0) {
            g_104c0578 = 0;
        }
        return;
    }
    v2 = g_104c6560;
    g_104c6560 += 0x20;
    if ((int)(S1 *)(v2 + 0x20) > g_104c6564) {
        ((S2 *)&g_104c6560)->fn_1041d738();
    }
    if (v2) {
        g_104b901c = v2->fn_1044495d(v1);
        return;
    }
    g_104b901c = 0;
}
