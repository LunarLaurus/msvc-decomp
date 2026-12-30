// 0x1061f162 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; };
struct S2 { short unk0; unsigned short f2; int unk4; int f8; };
struct S3 { short unk0; unsigned short f2; };
extern int g_10654c70;
int fn_1060232b(S3 *);
S3 *fn_1060596c(S1 *);
int fn_106460be(int);

void fn_1061f162(S1 *p1)
{
    S3 *v3;
    int v2;
    short v1;

    if (((v1 = p1->f4->f2) & 3) == 1) {
        fn_106460be(0xd6);
    }
    g_10654c70 = p1->f4->f8;
    (v3 = fn_1060596c(p1))->f2 = ((v2 = 0xfffc) & v3->f2) | (3 & v1);
    fn_1060232b(v3);
}
