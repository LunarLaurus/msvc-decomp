// 0x1061c586 MATCH flags=/O2 size=46
struct S1;
struct S2;
struct S1 { int unk0; int f4; int fn_1061c586(void); };
struct S2 { short f0; short f2; int f4; int f8; int fc; };
int fn_106029b6(S2 *);

int S1::fn_1061c586(void)
{
    S2 loc0;

    loc0.fc = 0;
    loc0.f0 = 0x82;
    loc0.f2 = 0;
    loc0.f4 = this->f4;
    loc0.f8 = 0;
    return fn_106029b6(&loc0);
}
