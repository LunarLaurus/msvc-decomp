// 0x1064e6c6 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; S2 *f8; };
struct S2 { int unk0; S3 *f4; };
struct S3 { unsigned char f0; };
extern S1 *g_1065f988;
extern int g_10667780[];
int fn_106460be(int);
int fn_106460be(int, int, S3 *);
int fn_1064ea5f(void);

void fn_1064e6c6(int p1)
{
    S3 *v3;

    if (p1 == 0) {
        fn_106460be(0x3c);
        return;
    }
    if ((g_1065f988->f0 == 0x2c) && !(!(v3 = g_1065f988->f8->f4) || !v3->f0)) {
        fn_106460be(0x190, fn_1064ea5f(), v3);
        return;
    }
    fn_106460be(0x190, fn_1064ea5f(), (S3 *)g_10667780[g_1065f988->f0]);
}
