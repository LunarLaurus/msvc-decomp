// 0x10603ff0 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; int f4; int fn_10601026(void); };
struct S2 { int f0; };
struct S3 { S2 *f0; int f4; int f8; S3 *fn_10603ff0(int); };
extern int g_1066da14;

S3 *S3::fn_10603ff0(int p1)
{
    S1 *v1;
    S2 *v2;

    this->f4 = 4;
    v2 = (v1 = (S1 *)(p1 * 32 + (int)&g_1066da14))->f0;
    v1->f0 = (S2 *)((int)v1->f0 + 0x80);
    if ((unsigned int)((int)v2 + 0x80) > v1->f4) {
        v1->fn_10601026();
    }
    if (v2) {
        v2->f0 = 0;
    } else {
        v2 = 0;
    }
    this->f0 = v2;
    this->f8 = p1;
    return this;
}
