// 0x1043ec2f MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2; int f4; };
struct S2 { unsigned short f0; unsigned short f2; int f4; int f8; int fc; };
int fn_10401000(S2 *);

int fn_1043ec2f(S1 *p1, int p2)
{
    S2 loc16;

    loc16.f0 = p2 != 1 ? 0x8086 : 0x4086;
    loc16.fc = 0;
    loc16.f2 = p1->f2;
    loc16.f8 = 0;
    loc16.f4 = p1->f4;
    return fn_10401000(&loc16);
}
