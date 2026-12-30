// 0x104aa164 MATCH flags=/O2 size=56
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; char f2c; char unk2d; short unk2e; int fn_10434b9e(int, int, int, int); int fn_104ab2ed(void); };

int fn_104aa164(int a, int b)
{
    S1 loc0;

    (&loc0)->fn_10434b9e(a, b, 0, 1);
    if ((loc0.f2c & 0xc)) {
        return 0;
    }
    (&loc0)->fn_104ab2ed();
    return loc0.f4;
}
