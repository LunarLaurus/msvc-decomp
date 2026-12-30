// 0x10449084 MATCH flags=/O2 size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; };
struct S2 { int f0; };
struct S3 { short f0; short f2; int f4; int f8; int fc; };
int fn_10401000(S3 *);

int fn_10449084(S1 *p1, short p2, short p3, S2 *p4)
{
    S3 loc16;

    loc16.f0 = p2;
    loc16.f2 = p3;
    loc16.f8 = p4->f0;
    loc16.fc = 0;
    loc16.f4 = p1->f4;
    return fn_10401000(&loc16);
}
