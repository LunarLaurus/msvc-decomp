// 0x10636c38 MATCH flags=/O2 size=45
struct S1;
struct S2;
struct S1 { S2 *f0; short f4; short unk6; int f8; };
struct S2 { short f0; };

char fn_10636c38(S1 *p1)
{
    if (p1->f0 == 0) {
        return 0;
    }
    if (p1->f4 >= p1->f0->f0) {
        return 0;
    }
    p1->f8 = ((int *)p1->f0)[p1->f4 + 1];
    p1->f4++;
    return 1;
}
