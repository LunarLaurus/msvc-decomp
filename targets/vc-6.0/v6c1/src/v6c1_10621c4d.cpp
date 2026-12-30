// 0x10621c4d OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *fn_10602bae(int); };
struct S2 { int f0; int f4; };
struct S3 { char f0; char f1; short unk2; int f4; int f8; int fc; int f10; short f14; short unk16; };
extern int g_1065d3b0;
extern int g_1065db2c;
extern int g_1065db38;
extern int g_1065ff44;
int fn_10621ccd(S3 *, int);
int fn_10621d99(S3 *);

int fn_10621c4d(char a, int b)
{
    int v0;
    int v1;
    S2 *v2;
    int v3;
    int v4;
    S3 loc0;

    v0 = g_1065d3b0;
    if (!v0) {
        v1 = g_1065ff44;
        loc0.f0 = a;
        if (g_1065db38 != v1) {
            v2 = ((S1 *)&g_1065db2c)->fn_10602bae(v1);
            v3 = g_1065ff44;
        } else {
            v2 = (S2 *)&g_1065db38;
            v3 = v1;
        }
        loc0.f4 = (v2->f4 - v2->f0) + v3;
        loc0.fc = 0;
        loc0.f10 = 0;
        loc0.f14 = 0;
        loc0.f1 = 0;
        loc0.f8 = 0;
        fn_10621ccd(&loc0, b);
        v4 = fn_10621d99(&loc0);
    } else {
        v4 = v0;
    }
    return v4;
}
