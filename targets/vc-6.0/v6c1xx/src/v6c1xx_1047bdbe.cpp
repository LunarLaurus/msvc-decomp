// 0x1047bdbe MATCH flags=/O2 size=35
struct S1;
struct S1 { short unk0; char unk2; char f3; };
int fn_10488c94(int, S1 *);

void fn_1047bdbe(int a, S1 *b)
{
    if (!(b->f3 & 4)) {
        fn_10488c94(a, b);
        b->f3 |= 4;
    }
}
