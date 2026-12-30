// 0x10611bdb OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; S2 *fn_10611b98(void); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; };
extern S1 *g_1065d408;

S2 *fn_10611bdb(int a, int b)
{
    S1 *v0;
    int v1;
    S2 *v2;

    v0 = g_1065d408;
    if (a) {
        v1 = a;
    } else {
        v1 = v0->f0->f4;
    }
    v2 = v0->fn_10611b98();
    v2->f4 = v1;
    v2->f8 = b;
    return v2;
}
