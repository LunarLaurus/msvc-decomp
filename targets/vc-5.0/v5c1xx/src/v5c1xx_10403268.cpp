// 0x10403268 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { short unk0; unsigned short f2; S2 *f4; int fn_10403268(void); };
struct S2 { S3 *fn_10418920(int); };
struct S3 { short unk0; unsigned short f2; };
void fn_1041894b(void);

int S1::fn_10403268(void)
{
    S3 *v1;

    return (this->f4 == 0) || !(v1 = this->f4->fn_10418920((int)fn_1041894b)) ? this->f2 & 0x1f00 : v1->f2 & 0x1f00;
}
