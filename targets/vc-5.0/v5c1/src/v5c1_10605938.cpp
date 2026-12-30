// 0x10605938 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { short unk0; unsigned short f2; S2 *f4; int fn_10605938(void); };
struct S2 { S3 *fn_1060dd10(int); };
struct S3 { short unk0; unsigned short f2; };
void fn_1060dd3b(void);

int S1::fn_10605938(void)
{
    S3 *v1;

    return this->f4 != 0 ? !(v1 = this->f4->fn_1060dd10((int)fn_1060dd3b)) ? this->f2 & 0x1f00 : v1->f2 & 0x1f00 : this->f2 & 0x1f00;
}
