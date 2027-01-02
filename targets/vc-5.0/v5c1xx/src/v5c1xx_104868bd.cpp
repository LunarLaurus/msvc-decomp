// 0x104868bd MATCH flags=/O2 size=30
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S1 *f14; };

S1 *fn_104868bd(S1 *a)
{
    char c;
    while ((c = a->f0) == 0x34 || c == 0x37) {
        a = a->f14;
    }
    if (c != 0x5d) {
        return 0;
    }
    return a->f14;
}
