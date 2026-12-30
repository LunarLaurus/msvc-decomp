// 0x1048653a MATCH flags=/O2 size=5
struct S1;
struct S1 { short unk0; char unk2; char f3; void fn_1048653a(void); };

void S1::fn_1048653a(void)
{
    this->f3 |= 1;
}
