// 0x004248d2 OPEN flags=/O2 /Gr /Ow /Zp1 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int f4; };
extern S1 *g_00490c08;
extern int g_00490c0c;
int fn_00401139(int);
int fn_004024a9(int);

int fn_004248d2(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    int v4;

    v0 = g_00490c08;
    if (v0) {
        v1 = v0;
        do {
            fn_00401139(v1->f4);
            v2 = g_00490c08;
            v3 = v2->f0;
            g_00490c08 = v3;
            v1 = v3;
        } while (v1);
    }
    v4 = g_00490c0c;
    if (v4) {
        return v4;
    }
    return fn_004024a9(4);
}
