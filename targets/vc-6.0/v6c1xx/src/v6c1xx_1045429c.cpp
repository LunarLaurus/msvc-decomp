// 0x1045429c OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int f14; char fn_1045429c(void); };
struct S2 { unsigned int f0; int unk4[64]; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S2 *); };
extern int g_104be92c;
char fn_104542d2(S3 *, int, int);
int fn_10488c94(int, int);

char S1::fn_1045429c(void)
{
    S3 *v97;
    S2 loc0;

    if (!this->f14) {
        v97 = this->f0;
        if (fn_104542d2(v97, (int)&g_104be92c, (int)((char *)this + 20))) {
            return 1;
        }
        fn_10488c94(0x1d7, this->f0->v3(&loc0));
        return 0;
    }
    return 1;
}
