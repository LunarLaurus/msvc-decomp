// 0x10486533 MATCH flags=/O2 size=7
struct S1;
struct S1 { short unk0; char unk2; char f3; int fn_10486533(void); };

int S1::fn_10486533(void)
{
    return ((unsigned char)this->f3) & 1;
}
