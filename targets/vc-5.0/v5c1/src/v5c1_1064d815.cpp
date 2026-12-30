// 0x1064d815 MATCH flags=/O2 size=89
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int f14; int fn_1064d815(void); };
struct S2 { int f0; int unk4[64]; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S2 *); };
extern int g_10665838;
int fn_1064d8fc(S3 *, int, int);
int fn_106460be(int, int);

int S1::fn_1064d815(void)
{
    S2 loc0;

    if (!this->f14) {
        if (!fn_1064d8fc(this->f0, (int)&g_10665838, (int)((char *)this + 20))) {
            fn_106460be(0x1d7, this->f0->v3(&loc0));
            return 0;
        }
        return 1;
    } else {
        return 1;
    }
}
