// 0x1044f8d1 OPEN flags=/O2 size=143
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int f8; int fc; int unk10; int f14; int f18; int f1c; int f20; int f24; int fn_1043bed9(int, int); S1 *fn_1044f8d1(S2 *, int); };
struct S2 { int f0; int f4; int f8; int unkc; S3 *f10; int fn_1041d738(void); };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; };
extern int g_104c95c8;
extern int g_104db69c;
short fn_10491a95(int, int, int);

S1 *S1::fn_1044f8d1(S2 *p1, int p2)
{
    int v1;
    S3 *v0;
    int v2;

    this->fn_1043bed9(0, p2);
    this->f0 = (int)&g_104c95c8;
    if ((char)(((v0 = p1->f10)->fc << 30) >> 0x1f) != 0) {
        this->f8 = 1;
    } else if ((char)((v0->fc << 0x1d) >> 0x1f) != 0) {
        this->f8 = 4;
    } else {
        this->f8 = 2;
    }
    this->f18 = v2 = p1->f8;
    if (!v2) {
        fn_10491a95(1, (int)&g_104db69c, 0x65c);
    }
    this->f1c = v1 = p1->f0 - p1->f8;
    if (!v1) {
        p1->f0 += 4;
        if ((unsigned int)p1->f0 > p1->f4) {
            p1->fn_1041d738();
        }
        this->f1c = v1 = p1->f0 - p1->f8;
    }
    if (!v1) {
        fn_10491a95(1, (int)&g_104db69c, 0x673);
    }
    this->f20 = 0;
    this->f14 = 0;
    this->f24 = v0->f10;
    this->fc = 1;
    return this;
}
