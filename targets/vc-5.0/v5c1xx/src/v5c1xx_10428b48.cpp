// 0x10428b48 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S3 *f0; int fn_10428b48(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk0; int f4; S3 *f8; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual int v4(void); };
extern S2 *g_104cb000;
extern int g_104cd170;
int fn_104918e0(int, int);

int S1::fn_10428b48(void)
{
    if (!this->f0->f4) {
        goto L10428b6a;
    }
    if (!g_104cb000->f10->v4()) {
        goto L10468387;
    }
L10428b6a:
    this->f0 = this->f0->f8;
    return 1;
L10468387:
    fn_104918e0(0x1d7, (int)&g_104cd170);
    return 0;
}
