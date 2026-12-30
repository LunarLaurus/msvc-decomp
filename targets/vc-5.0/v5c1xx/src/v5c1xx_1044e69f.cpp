// 0x1044e69f MATCH flags=/O2 size=29
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S2 *f8; int fn_1044e69f(S2 *); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int f0; };

int S1::fn_1044e69f(S2 *p1)
{
    this->f8 = p1;
    this->f4 = p1->f8->f0;
    this->f0 = 0;
    return 1;
}
