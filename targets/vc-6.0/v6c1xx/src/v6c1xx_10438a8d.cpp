// 0x10438a8d MATCH flags=/O2 size=55
typedef struct S1 S1;
struct S1 { short f0; short f2; int f4; int f8; int fc; };
int fn_10401000(S1 *);

short fn_10438a8d(short p1, short p2, int p3)
{
    S1 loc16;

    loc16.f4 = 0;
    loc16.fc = 0;
    loc16.f0 = p1;
    loc16.f2 = p2;
    loc16.f8 = p3;
    return fn_10401000(&loc16);
}
