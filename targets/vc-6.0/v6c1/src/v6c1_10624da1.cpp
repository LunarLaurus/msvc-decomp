// 0x10624da1 OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int unk4; int f8; int unkc; int unk10; int unk14; char f18; char fn_10624da1(void); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S3 *); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual int v8(int, int); };
struct S3 { int f0; int unk4[64]; };
extern int g_10655460;
extern int g_1065a03c;
int fn_1064244b(int, S3 *);

char S1::fn_10624da1(void)
{
    S2 *v0;
    int v1;
    S3 loc0;

    v0 = this->f0;
    if (!v0) {
        goto L10624db7;
    }
    if (this->f8) {
        goto L10624ddc;
    }
L10624db7:
    if (this->f18) {
        v1 = (int)&g_10655460;
        goto L10624dc8;
    }
    v1 = (int)&g_1065a03c;
L10624dc8:
    if (!v0->v8(v1, (int)((char *)this + 8))) {
        goto L1064ce1d;
    }
L10624ddc:
    return 1;
L1064ce1d:
    this->f0->v3(&loc0);
    fn_1064244b(0x1d7, &loc0);
    return 0;
}
