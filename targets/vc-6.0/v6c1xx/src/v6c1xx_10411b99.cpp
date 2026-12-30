// 0x10411b99 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { S3 *f0; };
struct S3 { char f0; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(S1 *); };
extern S4 *g_104d13e0;
extern char g_104de316;
extern int g_104de324;
extern int g_104de328;
int fn_10411bf1(S1 *, int);

int fn_10411b99(S1 *a)
{
    char v0;
    char v1;
    S2 *v2;
    S3 *v3;
    char v4;
    char v5;

    v0 = a->f0;
    v1 = v0 & 0x1f;
    if (v1 == 0x10) {
        goto L10411be4;
    }
    if (v1 == 7) {
        goto L10411be4;
    }
    if (v1 == 6) {
        goto L10411be4;
    }
    if (v1 == 0x11) {
        goto L10411be4;
    }
    if (v1 == 8) {
        goto L10411be4;
    }
    if (v1 == 0x1b) {
        goto L10411be4;
    }
    if (v1 == 0x1a) {
        goto L1047340d;
    }
L10411bc2:
    if (!g_104de328) {
        goto L10411be4;
    }
    if (g_104de316) {
        goto L1047344b;
    }
L10411bd8:
    g_104d13e0->v7(a);
L10411be4:
    return fn_10411bf1(a, 0);
L1047340d:
    v2 = a->f14;
    v3 = v2->f0;
    v4 = v3->f0;
    v5 = v4 & 0x1f;
    if (v5 == 0x10) {
        goto L10411be4;
    }
    if (v5 == 7) {
        goto L10411be4;
    }
    if (v5 == 6) {
        goto L10411be4;
    }
    if (v5 == 0x11) {
        goto L10411be4;
    }
    if (v5 == 8) {
        goto L10411be4;
    }
    if (v5 == 0x1b) {
        goto L10411be4;
    }
    goto L10411bc2;
L1047344b:
    if (!g_104de324) {
        goto L10411be4;
    }
    goto L10411bd8;
}
