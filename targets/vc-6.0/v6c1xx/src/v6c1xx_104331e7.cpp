// 0x104331e7 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_10403c30(int); };
struct S2 { int unk0; int unk4; int f8; };
extern int g_104d1724;
extern int g_104d1bc8;
extern int g_104d1cdc;
extern int g_104d1ce8;
extern int g_104d4700;
int fn_104305b8(int);
int fn_104306c8(int);
int fn_10433242(int, int);
int fn_10433586(int);

int fn_104331e7(int p1, int p2)
{
    int v2;
    S2 *v0;
    int v1;

    if (-1 < fn_10433242(p1, p2)) {
        if (g_104d1ce8 == g_104d4700) {
            v0 = (S2 *)&g_104d1ce8;
            goto L1043321c;
        }
        v0 = ((S1 *)&g_104d1cdc)->fn_10403c30(g_104d4700);
L1043321c:
        v1 = fn_10433586(v2 = v0->f8);
        if (g_104d1bc8 & 0x4000000) {
            fn_104306c8(v1);
            return fn_104305b8(0);
        }
        return v1;
    }
    return g_104d1724;
}
