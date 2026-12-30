// 0x1060d251 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S3 *f0; int fn_1060d251(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk0; int f4; S3 *f8; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual int v4(void); };
extern S2 *g_1065c068;
extern int g_1065efc8;
int fn_106460be(int, int);

int S1::fn_1060d251(void)
{
    if (!this->f0->f4) {
        goto L1060d273;
    }
    if (!g_1065c068->f10->v4()) {
        goto L1062d8d8;
    }
L1060d273:
    this->f0 = this->f0->f8;
    return 1;
L1062d8d8:
    fn_106460be(0x1d7, (int)&g_1065efc8);
    return 0;
}
