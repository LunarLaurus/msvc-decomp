// 0x10498865 MATCH flags=/O2 size=23
struct S1;
struct S1 { int f0; int unk4; int f8; void fn_10498865(void); };
int fn_1041ed31(int);

void S1::fn_10498865(void)
{
    fn_1041ed31(this->f0);
    this->f8 = 0;
}
