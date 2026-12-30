// 0x1060bc0e MATCH flags=/O2 size=49
struct S1;
struct S2;
struct S1 { short unk0; char f2; void fn_1060bc0e(void); };
struct S2 { short f0; short f2; S1 *f4; int f8; int fc; };
int fn_106029b6(S2 *);

void S1::fn_1060bc0e(void)
{
    S2 loc16;

    loc16.fc = 0;
    loc16.f0 = 0x4086;
    loc16.f2 = 0x1f & (unsigned int)this->f2;
    loc16.f8 = 0;
    loc16.f4 = this;
    fn_106029b6(&loc16);
}
