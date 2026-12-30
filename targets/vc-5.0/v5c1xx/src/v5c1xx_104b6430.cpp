// 0x104b6430 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; S2 *f8; };
struct S2 { int unk0; S3 *f4; };
struct S3 { unsigned char f0; };
extern S1 *g_104ce13c;
extern int g_104ddb18[];
int fn_104918e0(int);
int fn_104918e0(int, int, S3 *);
int fn_104b67df(void);

void fn_104b6430(int p1)
{
    S3 *v3;

    if (p1 == 0) {
        fn_104918e0(0x3c);
        return;
    }
    if ((g_104ce13c->f0 == 0x2c) && !(!(v3 = g_104ce13c->f8->f4) || !v3->f0)) {
        fn_104918e0(0x190, fn_104b67df(), v3);
        return;
    }
    fn_104918e0(0x190, fn_104b67df(), (S3 *)g_104ddb18[g_104ce13c->f0]);
}
