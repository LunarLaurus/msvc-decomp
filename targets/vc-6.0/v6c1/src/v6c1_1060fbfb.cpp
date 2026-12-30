// 0x1060fbfb OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; unsigned int f4; };
extern S1 *g_1065d408;

int fn_1060fbfb(int p1, unsigned int p2)
{
    int v1;
    unsigned int v0;
    int v6;
    int v3;

    v0 = g_1065d408->f0->f4;
    if (p1 > v0) {
        v3 = v0;
        goto L1060fc13;
    }
    v3 = p1;
L1060fc13:
    v6 = p2 % v3;
    if (v6) {
        if (p1 <= v0) {
            v0 = p1;
        }
        v1 = v0 - v6;
        goto out;
    }
    v1 = p2 % v3;
out:
    return v1;
}
