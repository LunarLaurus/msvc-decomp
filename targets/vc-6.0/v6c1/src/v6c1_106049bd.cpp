// 0x106049bd OPEN flags=/O2 size=116
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *fn_10602bae(int); };
struct S2 { int f0; int f4; };
struct S3 { char unk0; char f1; };
extern char g_1065da18;
extern int g_1065db2c;
extern int g_1065db38;
extern char g_1065dec4;
extern char g_1065e0d8;
extern int g_1065ff44;
extern S3 *g_106692f8;
int fn_10604d5b(int, int);

int fn_106049bd(void)
{
    S3 *v0;
    int v1;
    S2 *v2;
    int v3;

    v0 = g_106692f8;
    if (!v0) {
        goto L106049d0;
    }
    if ((v0->f1 & 0x40)) {
        goto L1063a2ac;
    }
L106049d0:
    if ((g_1065da18 & (-0x80))) {
        goto L1063a2ac;
    }
    v1 = g_1065ff44;
    if (g_1065db38 == v1) {
        goto L1063a280;
    }
    v2 = ((S1 *)&g_1065db2c)->fn_10602bae(v1);
    v3 = g_1065ff44;
L10604a01:
    if (!g_1065dec4) {
        goto L1063a28a;
    }
    if (((v2->f4 - v2->f0) + v3) > 0xffff) {
        goto L1063a290;
    }
    g_1065e0d8 = 1;
    return 1;
L1063a280:
    v2 = (S2 *)&g_1065db38;
    v3 = v1;
    goto L10604a01;
L1063a28a:
    return 1;
L1063a290:
    if (!g_1065e0d8) {
        goto L1063a2ac;
    }
    fn_10604d5b(1, 0x31);
    g_1065e0d8 = 0;
L1063a2ac:
    return 0;
}
