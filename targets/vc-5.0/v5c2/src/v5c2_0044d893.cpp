// 0x0044d893 MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { S1 *f0; int f4; };

int fn_0044d893(S1 *p1, int p2)
{
    for (; p1 != 0; p1 = p1->f0) {
        if (p1->f4 == p2) {
            return 1;
        }
    }
    return 0;
}
