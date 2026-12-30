// 0x1064d0c0 MATCH flags=/O2 size=86
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int f14; char fn_1064d0c0(void); };
struct S2 { unsigned int f0; int unk4[64]; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S2 *); };
extern int g_1065b548;
char fn_1064d1fe(S3 *, int, int);
int fn_1064244b(int, int);

char S1::fn_1064d0c0(void)
{
    S3 *v97;
    S2 loc0;

    if (!this->f14) {
        v97 = this->f0;
        if (fn_1064d1fe(v97, (int)&g_1065b548, (int)((char *)this + 20))) {
            return 1;
        }
        fn_1064244b(0x1d7, this->f0->v3(&loc0));
        return 0;
    } else {
        return 1;
    }
}
