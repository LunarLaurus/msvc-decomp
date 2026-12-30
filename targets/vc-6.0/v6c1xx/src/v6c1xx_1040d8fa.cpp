// 0x1040d8fa MATCH flags=/O2 size=27
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_1040d8fa(int); };
struct S2 { int f0; };
struct S3 { S2 *fn_10403c30(int); };

S2 *S1::fn_1040d8fa(int p1)
{
    return ((S2 *)(this + 0x10))->f0 == p1 ? (S2 *)(this + 0x10) : ((S3 *)(this + 4))->fn_10403c30(p1);
}
