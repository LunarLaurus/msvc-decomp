// 0x104326bf OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S3 *f0; char fn_104326bf(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk0; int f4; S3 *f8; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual int v4(void); };
extern int g_104d1d67;
extern S2 *g_104e62ec;
int fn_10488c94(int, int);

char S1::fn_104326bf(void)
{
    if (!this->f0->f4) {
        goto L104326e1;
    }
    if (!g_104e62ec->f10->v4()) {
        goto L104959db;
    }
L104326e1:
    this->f0 = this->f0->f8;
    return 1;
L104959db:
    fn_10488c94(0x1d7, (int)&g_104d1d67);
    return 0;
}
