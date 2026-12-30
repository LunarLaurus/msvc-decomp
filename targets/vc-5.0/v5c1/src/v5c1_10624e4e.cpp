// 0x10624e4e OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int unk4; int f8; int fn_10624e4e(void); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S3 *); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual int v8(int, int); };
struct S3 { int f0; int unk4[64]; };
extern int g_10665858;
int fn_106460be(int, S3 *);

int S1::fn_10624e4e(void)
{
    S2 *v0;
    S3 loc0;

    v0 = this->f0;
    if (!v0) {
        goto L10624e64;
    }
    if (this->f8) {
        goto L10624e7a;
    }
L10624e64:
    if (!v0->v8((int)&g_10665858, (int)((char *)this + 8))) {
        goto L1063bae5;
    }
L10624e7a:
    return 1;
L1063bae5:
    this->f0->v3(&loc0);
    fn_106460be(0x1d7, &loc0);
    return 0;
}
