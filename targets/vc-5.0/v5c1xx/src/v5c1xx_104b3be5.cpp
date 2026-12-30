// 0x104b3be5 MATCH flags=/O2 size=66
struct S1;
struct S2;
struct S1 { S1 *f0; int unk4; S2 *f8; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int f10; short unk14; char f16; };
int fn_104b3c6c(S1 *);

S1 *fn_104b3be5(S1 *a)
{

    for (; a; a = a->f0) {
        if (!(a->f8->f0 == 0xf)) {
            return 0;
        }
        if (((1 & a->f8->f16)) || ((a->f8->f10) && (!fn_104b3c6c(a)))) {
            return a;
        }
    }
    return 0;
}
