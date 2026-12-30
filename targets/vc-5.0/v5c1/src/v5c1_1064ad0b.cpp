// 0x1064ad0b MATCH flags=/O2 size=23
struct S1;
struct S1 { int f0; int unk4; int f8; void fn_1064ad0b(void); };
int fn_1060f759(int);

void S1::fn_1064ad0b(void)
{
    fn_1060f759(this->f0);
    this->f8 = 0;
}
