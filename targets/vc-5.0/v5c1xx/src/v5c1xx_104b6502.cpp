// 0x104b6502 OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; S3 *f8; };
struct S3 { int unk0; unsigned int f4; };
extern int g_104c8638;
extern S2 *g_104ce13c;
extern int g_104ddb18[];
int fn_104918e0(int, int, int);
int fn_10491a45(int);
int fn_104b67df(void);

void fn_104b6502(S1 *p1)
{
    S2 *v1;

    if (p1->f0 == 0x79) {
        fn_10491a45(0x1a);
    }
    if (((v1 = g_104ce13c)->f0 == 0x2c) && !(!v1->f8->f4 || !p1->f0)) {
        fn_104918e0(0x190, fn_104b67df(), v1->f8->f4);
        g_104c8638 = 1;
        return;
    }
    fn_104918e0(0x190, fn_104b67df(), g_104ddb18[v1->f0]);
    g_104c8638 = 1;
}
