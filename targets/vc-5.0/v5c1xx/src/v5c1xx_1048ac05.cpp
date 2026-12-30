// 0x1048ac05 MATCH flags=/O2 size=13
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S1 *f10; };

S1 *fn_1048ac05(S1 *a)
{
    S1 *v0;

    if (a->f0 == 0x31) {
        v0 = a->f10;
    } else {
        v0 = a;
    }
    return v0;
}
