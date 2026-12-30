// 0x1060d977 OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; };
struct S2 { short f0; };
struct S3 { int f0; };
extern int g_10650054;
extern char g_10650060[];
extern int g_10654da0;
extern S1 *g_10654f30;
int fn_1060d9de(void);

int fn_1060d977(S3 *p1)
{
    int v0;
    char v2;
    S2 *v5;
    char v8;

    v2 = g_10654f30->f0;
    v5 = (S2 *)*(int *)((int)&g_10650054 + g_10654da0 * 3 * 8);
    g_10654f30++;
    if (v2 > g_10650060[g_10654da0 * 3 * 8]) {
        return 0;
    }
    v0 = fn_1060d9de();
    if (p1->f0 == 0) {
        if (v0 != 0) {
            goto L1060d9c7;
        }
        v2 += *(char *)((int)&g_10650060 + g_10654da0 * 3 * 8);
    }
L1060d9c7:
    p1->f0 = v0;
    for (v8 = v2 - 1; v8 != 0; v5 = (S2 *)((int)v5 + v5->f0)) {
        v8--;
    }
    return (int)v5 + 2;
}
