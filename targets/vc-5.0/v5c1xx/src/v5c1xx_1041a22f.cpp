// 0x1041a22f OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; };
struct S2 { short f0; };
struct S3 { int f0; };
extern int g_104b9054;
extern char g_104b9060[];
extern int g_104c07f0;
extern S1 *g_104c0980;
int fn_1041a296(void);

int fn_1041a22f(S3 *p1)
{
    char v2;
    int v6;
    S2 *v12;
    char v13;

    v2 = g_104c0980->f0;
    v12 = (S2 *)*(int *)((int)&g_104b9054 + 3 * g_104c07f0 * 8);
    g_104c0980++;
    if (v2 > g_104b9060[3 * g_104c07f0 * 8]) {
        return 0;
    }
    v6 = fn_1041a296();
    if ((p1->f0 == 0) && (v6 == 0)) {
        v2 += *(char *)((int)&g_104b9060 + g_104c07f0 * 3 * 8);
    }
    for (v13 = v2 - 1, p1->f0 = v6; v13 != 0; v13--) {
        v12 = (S2 *)((int)v12 + v12->f0);
    }
    return (int)v12 + 2;
}
