// 0x1049ab3a MATCH flags=/O2 size=92
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; short f28; };
extern S1 *g_104d1b38;
extern short g_104d2128;
int fn_1043f4b3(S1 *);

S1 *fn_1049ab3a(void)
{
    short v0;
    S1 *v1;
    S1 *v2;

    v0 = g_104d2128;
    g_104d2128 = 2;
    g_104d1b38->f28 = 2;
    v1 = g_104d1b38;
    v1->f1 &= -4;
    g_104d1b38->f8 = fn_1043f4b3(g_104d1b38);
    v2 = g_104d1b38;
    v2->f1 = (v2->f1 & (-2)) | 2;
    g_104d2128 = v0;
    return v2;
}
