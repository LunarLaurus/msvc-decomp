// 0x10408529 OPEN flags=/O2 size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_104028e5(int, int); };
struct S2 { int fn_10406c22(void); };
struct S3 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int unk2c; unsigned char f30; char unk31; short unk32; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; S3 *fn_10408529(int, int, int); };
extern int g_104d4700;
extern S1 *g_104e45f0;
extern int g_104e45f4;

S3 *S3::fn_10408529(int p1, int p2, int p3)
{
    S1 *v0;

    this->f0 = p1;
    this->f28 = p3;
    this->f30 = 1;
    this->f4c = p2;
    v0 = g_104e45f0;
    g_104e45f0 += 0x4c;
    if (((int)v0 + 0x4c) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    this->f4 = v0 ? v0->fn_104028e5(this->f0, this->f28) : 0;
    this->f24 = g_104d4700;
    return this;
}
