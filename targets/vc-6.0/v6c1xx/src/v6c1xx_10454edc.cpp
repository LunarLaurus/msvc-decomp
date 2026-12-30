// 0x10454edc OPEN flags=/O2 size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int f8; int fc; int unk10; int f14; int f18; int f1c; int f20; int f24; int fn_1043fca1(int, int); S1 *fn_10454edc(S2 *, int); };
struct S2 { int f0; int f4; int f8; int unkc; S3 *f10; int fn_10406c22(void); };
struct S3 { int unk0; int unk4; int unk8; unsigned char fc; char unkd; short unke; int f10; };
extern int g_104c4d3c;
extern int g_104cb1d4;
int fn_10488e20(int, int, int);

S1 *S1::fn_10454edc(S2 *p1, int p2)
{
    S3 *v0;
    int v1;

    this->fn_1043fca1(0, p2);
    this->f0 = (int)&g_104c4d3c;
    if ((v0 = p1->f10)->fc & 2) {
        this->f8 = 1;
    } else if (v0->fc & 4) {
        this->f8 = 4;
    } else {
        this->f8 = 2;
    }
    this->f18 = p1->f8;
    if (!this->f18) {
        fn_10488e20(1, (int)&g_104cb1d4, 0x654);
    }
    this->f1c = p1->f0 - p1->f8;
    if (!this->f1c) {
        v1 = p1->f0;
        p1->f0 += 4;
        if ((4 + v1) > (unsigned int)p1->f4) {
            p1->fn_10406c22();
        }
        this->f1c = p1->f0 - p1->f8;
        if (this->f1c != 0) {
            goto L10454f32;
        }
        fn_10488e20(1, (int)&g_104cb1d4, 0x666);
    }
L10454f32:
    this->f20 = 0;
    this->f14 = 0;
    this->f24 = v0->f10;
    this->fc = 1;
    return this;
}
