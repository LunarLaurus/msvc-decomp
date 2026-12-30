// 0x1073ea5e OPEN flags=/O2 /Gr /Ow /Zp1 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; short unk5c; char unk5e; int f5f; };
extern int g_10799668;
extern int g_107996c4;
extern int g_107ac2fc;
extern int g_107ac300;
extern int g_107ac5dc;
int fn_107536a4(int);
int fn_107536d3(int, int);

void fn_1073ea5e(S1 *a)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = g_107996c4;
    if (((short)v0)) {
        if (g_107ac2fc) {
            fn_107536a4(v0);
            v1 = a->f5f;
            v2 = a->fc;
            v3 = g_10799668;
            v4 = v1 + v2;
            fn_107536d3(v3, v4);
        } else {
            if (g_107ac300) {
                fn_107536a4(v0);
                v1 = a->f5f;
                v2 = a->fc;
                v3 = g_10799668;
                v4 = v1 + v2;
                fn_107536d3(v3, v4);
            }
        }
    }
    g_107ac5dc = 1;
}
