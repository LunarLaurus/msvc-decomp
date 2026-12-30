// 0x1064e798 OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; S3 *f8; };
struct S3 { int unk0; int f4; };
extern int g_1065a008;
extern S2 *g_1065f988;
extern unsigned int g_10667780[];
int fn_106460be(int, int, int);
int fn_10646223(int);
int fn_1064ea5f(void);

void fn_1064e798(S1 *p1)
{
    if (p1->f0 == 0x79) {
        fn_10646223(0x1a);
    }
    if ((g_1065f988->f0 == 0x2c) && !(!g_1065f988->f8->f4 || !p1->f0)) {
        fn_106460be(0x190, fn_1064ea5f(), g_1065f988->f8->f4);
        g_1065a008 = 1;
        return;
    }
    fn_106460be(0x190, fn_1064ea5f(), g_10667780[g_1065f988->f0]);
    g_1065a008 = 1;
}
