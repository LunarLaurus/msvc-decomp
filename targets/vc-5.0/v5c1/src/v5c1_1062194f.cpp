// 0x1062194f OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { S1 *fn_1060f7e3(int); };
extern int g_106547f8;
extern S1 *g_106547fc;
extern int g_10654800;
extern int g_10654810;
int fn_1061fe79(int, int, int);

S1 *fn_1062194f(int p1, int p2)
{
    S1 *v0;
    int v3;

    fn_1061fe79(p1, p2, (int)&g_106547f8);
    if ((unsigned int)(g_106547fc + 2) > (g_10654800 + g_106547f8)) {
        if ((v0 = ((S2 *)&g_106547f8)->fn_1060f7e3(2)) != 0) {
            v0 = (S1 *)1;
        }
        goto L10621989;
    }
    v0 = (S1 *)1;
L10621989:
    if (v3 = g_10654810 &= (int)v0) {
        g_106547fc->f0 = 7;
        return v0 = (S1 *)(g_106547fc++ + 1);
    }
    return v0;
}
