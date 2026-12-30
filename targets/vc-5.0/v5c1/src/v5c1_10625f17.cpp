// 0x10625f17 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; int f8; };
extern int g_1065f5e8;

int fn_10625f17(int p1)
{
    int v1;
    S1 *v2;

    if (v1 = g_1065f5e8) {
        v2 = (S1 *)&g_1065f5e8;
        goto L10625f35;
L10625f2b:
        v1 = v2->f8;
        v2 = (S1 *)((int)v2 + 8);
        if (!v1) {
        } else {
L10625f35:
            if (v1 != p1) {
                goto L10625f2b;
            }
        }
    } else {
        v2 = (S1 *)&g_1065f5e8;
    }
    return v2->f4;
}
