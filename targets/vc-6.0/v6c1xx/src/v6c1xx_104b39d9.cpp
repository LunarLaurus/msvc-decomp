// 0x104b39d9 MATCH flags=/O2 size=48
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; char f34; };
int fn_104b3950(S1 *);
S1 *fn_1041144e(int);

S1 *fn_104b39d9(S1 *a)
{
    if (!a) {
        return a;
    }
    if ((a->f1 & 0x10) != 0x10) {
        return 0;
    }
    if (!(a->f34 & 0x20)) {
        return 0;
    }
    return fn_1041144e(fn_104b3950(a));
}
