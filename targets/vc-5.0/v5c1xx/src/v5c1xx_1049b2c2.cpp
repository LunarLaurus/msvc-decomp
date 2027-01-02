// 0x1049b2c2 MATCH flags=/O2 size=106
struct S1;
struct S2;
struct S3;
struct S1 { short unk0; char f2; char unk3; int unk4; int f8; int unkc; S3 *f10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int f34; int unk38; short unk3c; char f3e; char f3f; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
extern int g_104cc498;
int fn_1049b282(S1 *);
int fn_1048523a(S1 *);

int fn_1049b2c2(S1 *a)
{
    if (a->f8 != g_104cc498 && a->f2 & 4 && !(a->f20->f3e & 0x40) && !(a->f20->f3f & 8)) {
        if (!a->f20->f28 && !fn_1049b282(a)) {
            return 2;
        }
        if (!a->f10->fc || !a->f20->f34) {
            fn_1048523a(a);
        }
        return 0;
    }
    return 1;
}
