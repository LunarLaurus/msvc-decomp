// 0x10443688 OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
extern int g_104c6500;
int fn_104436c5(int, int);

S2 *fn_10443688(S3 *a, int b)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;
    int v4;

    v0 = b << 5;
    v1 = (S1 *)(v0 + ((int)((int)&g_104c6500)));
    v2 = v1->f0;
    v3 = (S2 *)((char *)v2 + 8);
    v1->f0 = v3;
    if ((unsigned int)(int)v3 > (unsigned int)v1->f4) {
        v1->fn_1041d738();
    }
    v4 = fn_104436c5(a->f0, b);
    v2->f4 = v4;
    v2->f0 = v4;
    return v2;
}
