// 0x104a0a9e MATCH flags=/O2 size=111
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; int unk4; int f8; int fn_104a0a9e(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S3 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(int, int); };
struct S3 { int f0; int unk4[64]; };
extern int g_104cd14c;
extern int g_104d6a6e;
extern int g_104db7a6;
int fn_104918e0(int, S3 *);

int S1::fn_104a0a9e(void)
{
    int *v0;
    S3 loc260;

    if (this->f0 && (this->f8 != 0)) {
        return 1;
    }
    if (g_104cd14c != 0) {
        v0 = &g_104d6a6e;
        goto L104a0ac8;
    }
    v0 = &g_104db7a6;
L104a0ac8:
    if (this->f0->vf8((int)v0, (int)this + 8) == 0) {
        this->f0->vf3(&loc260);
        fn_104918e0(0x1d7, &loc260);
        return 0;
    }
    return 1;
}
