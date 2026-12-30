// 0x1063c727 MATCH flags=/O2 size=75
struct S1;
struct S2;
struct S1 { short unk0; char f2; };
struct S2 { short f0; short f2; S1 *f4; int f8; int fc; };
int fn_106155c8(int, int);
int fn_106029b6(S2 *);

int fn_1063c727(S1 *a)
{
    S2 loc0;

    loc0.fc = 0;
    loc0.f0 = 0x4086;
    loc0.f2 = (short)fn_106155c8(0x4086, ((unsigned char)a->f2) & 0x1f);
    loc0.f4 = a;
    loc0.f8 = 0;
    return fn_106029b6(&loc0);
}
