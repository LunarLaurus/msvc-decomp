// 0x1077bbc7 MATCH flags=/O2 /Gr /Ow size=50
struct S1;
struct S2;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; };
struct S2 { S2 *f0; int f4; };
extern S2 *g_1079bc50;

void fn_1077bbc7(void)
{
    S1 *v5;
    S2 *v6;

    v6 = g_1079bc50;
    if (!v6) {
        return;
    }
    do {
        for (v5 = (S1 *)((char *)v6 + 12); (int)v5 < (unsigned int)v6->f4; v5 = (S1 *)((int)v5 + 0x54)) {
            if (!(v5->f4 == 0x10)) {
                v5->f4c = 0;
            }
        }
        v6 = v6->f0;
    } while (v6);
    ;
}
