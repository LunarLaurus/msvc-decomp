// 0x104a0ca6 MATCH flags=/O2 size=89
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int f14; int fn_104a0ca6(void); };
struct S2 { int f0; int unk4[64]; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S2 *); };
extern int g_104db788;
int fn_104a0d8d(S3 *, int, int);
int fn_104918e0(int, int);

int S1::fn_104a0ca6(void)
{
    S2 loc0;

    if (!this->f14) {
        if (!fn_104a0d8d(this->f0, (int)&g_104db788, (int)((char *)this + 20))) {
            fn_104918e0(0x1d7, this->f0->v3(&loc0));
            return 0;
        }
        return 1;
    } else {
        return 1;
    }
}
