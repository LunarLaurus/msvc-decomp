// 0x1064862f MATCH flags=/O2 size=23
struct S1;
struct S1 { int f0; int unk4; int f8; void fn_1064862f(void); };
int fn_106179dd(int);

void S1::fn_1064862f(void)
{
    fn_106179dd(this->f0);
    this->f8 = 0;
}
