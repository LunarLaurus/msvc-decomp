// 0x1074d2ac MATCH flags=/O2 /Gr /Ow size=28
struct S1;
struct S1 { S1 *f0; int unk4; char f8; };

S1 *fn_1074d2ac(S1 *a)
{
    char v1;
    if (a) {
        while (1) {
            v1 = a->f8;
            if ((v1 == 7) || (v1 == 9)) {
                return a;
            }
            a = a->f0;
            if (!(a)) break;
        }
    }
    a = 0;
    return 0;
}
