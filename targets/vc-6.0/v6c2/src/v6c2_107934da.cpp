// 0x107934da MATCH flags=/O2 /Gr /Ow /Zp1 size=67
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; int f3e; };
extern int g_107a9918;
extern int g_107ac104;
int fn_1076a8ea(int, int);

int fn_107934da(S1 *a, int b)
{
    S2 *v0;
    int v1;
    int v2;

    if (b < 0) {
        fn_1076a8ea((int)&g_107a9918, 0x111);
    }
    v0 = a->f0;
    if (v0->f3e) {
        fn_1076a8ea((int)&g_107a9918, 0x112);
    }
    v1 = g_107ac104;
    v0->f3e = b;
    v2 = v1 - b;
    g_107ac104 = v2;
    return v2;
}
