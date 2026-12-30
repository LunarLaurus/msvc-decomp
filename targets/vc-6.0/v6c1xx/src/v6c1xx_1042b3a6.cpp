// 0x1042b3a6 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { S2 *f0; };
struct S3 { S2 *f0; };
extern int g_104e4550;

S2 *fn_1042b3a6(S3 *a, int b)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;

    v0 = b << 5;
    v1 = (S1 *)(v0 + ((int)((int)&g_104e4550)));
    v2 = v1->f0;
    v3 = (S2 *)((char *)v2 + 8);
    v1->f0 = v3;
    if ((unsigned int)(int)v3 > (unsigned int)v1->f4) {
        v1->fn_10406c22();
    }
    v2->f0 = a->f0;
    a->f0 = v2;
    return v2;
}
