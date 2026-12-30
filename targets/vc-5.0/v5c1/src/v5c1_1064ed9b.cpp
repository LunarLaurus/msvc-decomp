// 0x1064ed9b MATCH flags=/O2 size=35
struct S1;
struct S1 { int unk0; char f4; char f5; };

int fn_1064ed9b(S1 *a, char b)
{
    if ((a->f5 & 1)) {
        return (b) == a->f4;
    }
    return 1;
}
