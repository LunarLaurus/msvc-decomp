// 0x10451b40 MATCH flags=/O2 size=26
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S2 *f8; char fn_10451b40(S2 *); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int f0; };

char S1::fn_10451b40(S2 *p1)
{
    this->f8 = p1;
    this->f4 = p1->f8->f0;
    this->f0 = 0;
    return 1;
}
