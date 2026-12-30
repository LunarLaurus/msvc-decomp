// 0x1048523a MATCH flags=/O2 size=43
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char unk3e; char f3f; };
extern int g_104cd16c;
int fn_104836da(S1 *);
int fn_10483514(S1 *);

int fn_1048523a(S1 *a)
{
    if (g_104cd16c) {
        if (!(a->f20->f3f & 8)) {
            fn_104836da(a);
        }
    } else {
        fn_104836da(a);
    }
    return fn_10483514(a);
}
