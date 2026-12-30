// 0x106131fd OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *fn_10611b98(void); };
struct S2 { int unk0; int f4; int f8; };
extern S1 *g_1065d408;
extern int g_1065df58;
S1 *fn_10613239(int);
int fn_10611bdb(int, int);

int fn_106131fd(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    int v3;

    v0 = fn_10613239(8);
    g_1065d408 = v0;
    v1 = v0->fn_10611b98();
    v2 = g_1065df58;
    if (v2 != (-1)) {
        v3 = v2;
    } else {
        v3 = 8;
    }
    v1->f4 = v3;
    v1->f8 = 0;
    return fn_10611bdb(0, 0);
}
