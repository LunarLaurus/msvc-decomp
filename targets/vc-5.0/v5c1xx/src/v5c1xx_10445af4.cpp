// 0x10445af4 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int f8; int fn_10445af4(void); };
struct S3 { short unk0; unsigned short f2; };
int fn_10401000(S3 *);
S3 *fn_104014d0(int);
S1 *fn_10431d08(S1 *);

int S2::fn_10445af4(void)
{
    S3 *v3;

    (v3 = fn_104014d0((*(char *)((char *)this->f8 - 8) != 8 ? fn_10431d08((S1 *)(this->f8 - 8)) : (S1 *)(this->f8 - 8))->f10))->f2 &= 0xff8c;
    return fn_10401000(v3);
}
