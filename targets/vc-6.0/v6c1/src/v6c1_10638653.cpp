// 0x10638653 MATCH flags=/O2 size=35
struct S1;
struct S1 { short unk0; char f2; };
int fn_1064244b(int, S1 *);

void fn_10638653(int a, S1 *b)
{
    if (!(b->f2 & 1)) {
        fn_1064244b(a, b);
        b->f2 |= 1;
    }
}
