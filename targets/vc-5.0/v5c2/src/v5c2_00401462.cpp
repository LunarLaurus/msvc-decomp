// 0x00401462 MATCH flags=/O2 /Gr /Ow size=15
struct S1 { S1 *f0; int f4; int f8; S1 *fc; };

void fn_00401462(S1 *p1, S1 *p2)
{
    p2->f0 = p1->f0;
    p1->f0 = p2;
    p2->fc = p1;
    p2->f0->fc = p2;
}
