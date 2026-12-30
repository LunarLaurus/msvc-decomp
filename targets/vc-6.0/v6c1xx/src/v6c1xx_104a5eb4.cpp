// 0x104a5eb4 MATCH flags=/O2 size=75
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; char f2c; char unk2d; short unk2e; int fn_104a77b3(int, int, int, int); char fn_104a90c5(void); int fn_104a8d6a(void); };

int fn_104a5eb4(int a, int b)
{
    S1 loc0;

    (&loc0)->fn_104a77b3(a, b, 0, 1);
    if ((loc0.f2c & 0xc)) {
        return 0;
    }
    if (!(&loc0)->fn_104a90c5()) {
        return 0;
    }
    (&loc0)->fn_104a8d6a();
    return loc0.f4;
}
