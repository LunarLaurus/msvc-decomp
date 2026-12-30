// 0x1045160e OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; S2 *f8; S3 *fc; char fn_1041218a(void); int fn_1042b934(int); void fn_1045160e(int); };
struct S2 { unsigned char f0_0 : 4; unsigned char f0_4 : 4; };
struct S3 { unsigned char f0_0 : 4; unsigned char f0_4 : 4; };
extern unsigned char g_104bc2ac[];
int fn_1040e7e1(int, int, int, S2 *, S3 *);

void S1::fn_1045160e(int p1)
{
    if (this->fn_1041218a() != 0) {
        if (g_104bc2ac[this->fc->f0_0] > g_104bc2ac[this->f8->f0_0]) {
            goto L1045161b;
        }
        fn_1040e7e1(2, 0xf4, this->f0, this->f8, this->fc);
    }
L1045161b:
    this->fn_1042b934(p1);
}
