// 0x10622787 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S3 *f0; char fn_10622787(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk0; int f4; S3 *f8; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual int v4(void); };
extern int g_1065dbb3;
extern S2 *g_1066eaf0;
int fn_1064244b(int, int);

char S1::fn_10622787(void)
{
    if (!this->f0->f4) {
        goto L106227a9;
    }
    if (!g_1066eaf0->f10->v4()) {
        goto L1064bfbb;
    }
L106227a9:
    this->f0 = this->f0->f8;
    return 1;
L1064bfbb:
    fn_1064244b(0x1d7, (int)&g_1065dbb3);
    return 0;
}
