// 0x10780d26 MATCH flags=/O2 /Gr /Ow /Zp1 size=59
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; int f36; short unk3a; int unk3c; int unk40; int unk44; int unk48; short unk4c; char unk4e; int f4f; };
extern int g_107ac2fc;
extern int g_107ac300;
extern int g_107ac5d8;
S1 *fn_10740e7b(int);

void fn_10780d26(int a)
{
    S1 *v0;

    if (g_107ac2fc) {
        goto L10780d38;
    }
    if (!g_107ac300) {
        goto L10780d60;
    }
L10780d38:
    v0 = fn_10740e7b(a);
    if (!v0) {
        goto L10780d60;
    }
    if (v0->f4 != 4) {
        goto L10780d60;
    }
    if (!(v0->f36 & 0x4000)) {
        goto L10780d60;
    }
    if (!v0->f4f) {
        goto L10780d60;
    }
    g_107ac5d8 = 1;
L10780d60:
    ;
}
