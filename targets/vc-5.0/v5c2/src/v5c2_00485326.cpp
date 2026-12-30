// 0x00485326 MATCH flags=/O2 /Gr /Ow /Zp1 size=59
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; int f36; short unk3a; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; int f56; };
extern int g_0048fa64;
extern int g_00497dd8;
extern int g_0049e334;
S1 *fn_0041f453(int);

void fn_00485326(int a)
{
    S1 *v0;

    if (g_0048fa64) {
        goto L485338;
    }
    if (!g_00497dd8) {
        goto L485360;
    }
L485338:
    v0 = fn_0041f453(a);
    if (!v0) {
        goto L485360;
    }
    if (v0->f4 != 4) {
        goto L485360;
    }
    if (!(v0->f36 & 0x4000)) {
        goto L485360;
    }
    if (!v0->f56) {
        goto L485360;
    }
    g_0049e334 = 1;
L485360:
    ;
}
