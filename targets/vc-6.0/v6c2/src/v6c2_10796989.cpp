// 0x10796989 MATCH flags=/O2 /Gr /Ow size=21
struct S1;

struct S1 { int f0; };

int fn_10757171(int, S1 *);

int fn_10796989(int p1)
{
    S1 loc4;

    fn_10757171(4, &loc4);
    return loc4.f0;
}
