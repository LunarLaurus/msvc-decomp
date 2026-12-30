// 0x1044f3c6 OPEN flags=/O2 size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S6 *f0; S2 *f4; S3 *f8; S4 *fc; int unk10; S5 *f14; int fn_1044f3c6(void); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(void); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual int v9(void); };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(void); };
struct S5 { int fn_104a1159(void); };
struct S6 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual int v9(void); };

int S1::fn_1044f3c6(void)
{
    int v7;
    S5 *v6;

    if (!this->f0) {
            return 1;
    }
    if (this->f4) {
        if (!(this->f4->v6())) {
                return 0;
            goto L1047f4ea;
        }
    }
    if (this->f8) {
        goto L1047f4ea;
    }
L1044f3f1:
    if (this->fc) {
        if (!(this->fc->v7())) {
                return 0;
            goto L1047f4fb;
        }
    }
    if (this->f14) {
        goto L1047f4fb;
    }
    do {
        return this->f0->v9() != 0;
        return 0;
L1047f4ea:
        if ((this->f8->v9())) {
            goto L1044f3f1;
        }
        return 0;
L1047f4fb:
        v7 = this->f14->fn_104a1159();
    } while (v7);
    return v7;
}
