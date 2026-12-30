// 0x1041dc55 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { int f0; };
struct S3 { S2 *f0; int f4; int f8; S3 *fn_1041dc55(int); };
extern int g_104c6500;

S3 *S3::fn_1041dc55(int p1)
{
    S2 *v0;
    S1 *v1 = (S1 *)(p1 * 32 + (int)&g_104c6500);

    this->f4 = 4;
    v1->f0 = (S2 *)(0x80 + (int)(v0 = v1->f0));
    if ((unsigned int)((int)v0 + 0x80) > v1->f4) {
        v1->fn_1041d738();
    }
    if (v0) {
        v0->f0 = 0;
    } else {
        v0 = 0;
    }
    this->f0 = v0;
    this->f8 = p1;
    return this;
}
