// 0x10457083 OPEN flags=/O2 size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; int unk4; unsigned int f8; int unkc; int unk10; int unk14; unsigned char f18; char fn_10457083(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S3 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(int, int); };
struct S3 { int f0; int unk4[64]; };
extern int g_104be93c;
extern int g_104be93e;
extern int g_104be946;
extern int g_104c6552;
extern unsigned char g_104d1d5e;
int fn_10488c94(int, S3 *);

char S1::fn_10457083(void)
{
    int *v0;
    S3 loc260;

    if (this->f0 && (this->f8 != 0)) {
        return 1;
    }
    if (this->f18 != 0) {
        if (g_104d1d5e) {
            v0 = &g_104be93c;
            goto L104570b7;
        }
        v0 = &g_104c6552;
        goto L104570b7;
    }
    if (g_104d1d5e != 0) {
        v0 = &g_104be93e;
        goto L104570b7;
    }
    v0 = &g_104be946;
L104570b7:
    if (!this->f0->vf8((int)v0, (int)this + 8)) {
        this->f0->vf3(&loc260);
        fn_10488c94(0x1d7, &loc260);
        return 0;
    }
    return 1;
}
