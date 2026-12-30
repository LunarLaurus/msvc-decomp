// 0x10435769 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; };
extern S1 *g_104d1440;

unsigned short fn_10435769(int p1, int p2)
{
    int v1;
    int v0;
    int v3;
    int v2;

    if ((unsigned int)p1 > (v2 = g_104d1440->f0->f4)) {
        v3 = v2;
        goto L10435781;
    }
    v3 = p1;
L10435781:
    if (v0 = (unsigned int)p2 % v3) {
        if (p1 <= (unsigned int)v2) {
            v2 = p1;
        }
        v1 = v2 - v0;
        goto out;
    }
    v1 = (unsigned int)p2 % v3;
out:
    return v1;
}
