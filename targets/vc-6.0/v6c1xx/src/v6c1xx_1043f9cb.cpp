// 0x1043f9cb MATCH flags=/O2 size=54
struct S1;
struct S1 { short f0; short f2; int f4; int f8; int fc; };
extern int g_104d1524;
int fn_10401000(S1 *);

void fn_1043f9cb(short a)
{
    S1 loc0;

    loc0.f0 = 0x82;
    loc0.fc = 0;
    loc0.f2 = a;
    loc0.f8 = 0;
    loc0.f4 = g_104d1524;
    fn_10401000(&loc0);
}
