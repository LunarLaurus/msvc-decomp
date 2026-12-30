// 0x104100af OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; };
struct S2 { short f0; };
struct S3 { unsigned char f0; };
extern int g_104d2e6c;
extern char g_104d2e78[];
extern S1 *g_104de288;
extern int g_104de34c;
char fn_10410116(void);

int fn_104100af(S3 *p1)
{
    S2 *v5;
    char v6;
    char v2;
    char v8;

    v2 = g_104de288->f0;
    v5 = (S2 *)*(int *)((int)&g_104d2e6c + g_104de34c * 3 * 8);
    g_104de288++;
    if (v2 > g_104d2e78[g_104de34c * 3 * 8]) {
        return 0;
    }
    v6 = fn_10410116();
    if (p1->f0 == 0) {
        if (v6 == 0) {
            v2 += *(char *)((int)&g_104d2e78 + g_104de34c * 3 * 8);
        }
    }
    p1->f0 = v6;
    for (v8 = v2 - 1; v8 != 0; v8--) {
        v5 = (S2 *)((int)v5 + v5->f0);
    }
    return (int)v5 + 2;
}
