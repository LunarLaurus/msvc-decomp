// 0x1044e3ae MATCH flags=/O2 size=5
struct S1;
struct S1 { short unk0; char f2; void fn_1044e3ae(void); };

void S1::fn_1044e3ae(void)
{
    this->f2 |= 8;
}
