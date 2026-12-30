// 0x1042937d OPEN flags=/O2 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int fn_1042937d(void); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { unsigned int f0; };

int S1::fn_1042937d(void)
{
    return *(char *)((char *)this->f8 - 8) == 0x18 ? this->f8->f8->f0 : (int)this->f8 - 8;
}
