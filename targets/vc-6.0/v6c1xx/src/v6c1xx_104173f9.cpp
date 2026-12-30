// 0x104173f9 MATCH flags=/O2 size=55
struct S1;
struct S1 { int f0; int unk4; int unk8; int fc; int f10; char f14; };
char fn_104185fc(int);
char fn_1041862a(int, int);

char fn_104173f9(S1 *a)
{
    int v0;

    if (a->f0) {
        if (fn_104185fc((int)((char *)a + 4))) {
            v0 = a->fc;
            a->f10 = v0;
            a->f14 = fn_1041862a(a->f0, v0);
            return 1;
        }
        return 0;
    } else {
        return 0;
    }
}
