// 0x10759492 OPEN flags=/O2 /Gr /Ow size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; short unk10; unsigned short f12; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; unsigned int f34; };
extern int g_107ac5d4;
extern short g_107ac642;
extern int g_107ac644;
S1 *fn_107590fa(int);

void fn_10759492(void)
{
    S1 *v1;

    for (v1 = fn_107590fa(g_107ac644); v1; v1 = fn_107590fa(g_107ac644)) {
        if (v1->f0->f34 >= 65535) {
            g_107ac5d4 = 1;
        }
        if (((v1->f12) & 2)) {
            v1->f12 = ((v1->f12) & 0xfffd);
            g_107ac642--;
        }
    }
}
