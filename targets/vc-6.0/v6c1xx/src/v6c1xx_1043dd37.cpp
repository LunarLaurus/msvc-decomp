// 0x1043dd37 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { int f0; int unk4; int f8; };
struct S3 { int f0; int unk4; int f8; };
extern int g_104e4550;
int fn_1043dd37(int, int);

S2 *fn_1043dd37(S3 *a, int b)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;

    if (a) {
        v0 = b << 5;
        v1 = (S1 *)(v0 + ((int)((int)&g_104e4550)));
        v2 = v1->f0;
        v3 = (S2 *)((char *)v2 + 12);
        v1->f0 = v3;
        if ((unsigned int)(int)v3 > (unsigned int)v1->f4) {
            v1->fn_10406c22();
        }
        v2->f8 = a->f8;
        v2->f0 = fn_1043dd37(a->f0, b);
        return v2;
    }
    return 0;
}
