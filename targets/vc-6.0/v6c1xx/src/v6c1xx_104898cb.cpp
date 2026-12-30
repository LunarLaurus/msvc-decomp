// 0x104898cb MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short f0; short f2; int f4; int fn_1043c952(S2 *); };
struct S2 { int f0; };

int fn_104898cb(S1 *p1, int p2, int p3)
{
    S2 loc4;

    loc4.f0 = (int)&p3;
    p1->f4 = p2;
    p1->f0 = 0;
    p1->f2 = 0;
    return p1->fn_1043c952(&loc4);
}
