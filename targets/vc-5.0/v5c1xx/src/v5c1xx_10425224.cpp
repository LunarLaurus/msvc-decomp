// 0x10425224 OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; S2 *f4; S3 *fn_10407bea(void); int fn_10425224(int a, int b); };
struct S2 { int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual int v4(int); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual int v4(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; S5 *f10; };
struct S5 { char unk0; char f1; };

int S1::fn_10425224(int a, int b)
{
    S2 *v0;
    int v1;

    if (b) {
        return this->fn_10407bea()->v4(a);
    }
    v0 = this->f4;
    if ((unsigned char)v0->f8 >= 251) {
        if ((v0->f14->f10->f1 & 2)) {
            return 0;
        }
        v1 = v0->v4(a);
        return v1;
    } else {
        v1 = v0->v4(a);
        return v1;
    }
}
