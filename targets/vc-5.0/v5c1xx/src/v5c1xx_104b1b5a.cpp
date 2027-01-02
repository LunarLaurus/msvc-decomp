// 0x104b1b5a MATCH flags=/O2 size=57
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
int fn_10422f9d(S1 *);
int fn_10412d26(S1 *, int);

int fn_104b1b5a(S1 *a)
{
    if (a->f0 == 0x37) {
        a = a->f14;
    }
    return a->f0 == 0x3d && fn_10422f9d(a) && fn_10412d26(a, 0);
}
