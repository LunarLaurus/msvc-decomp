// 0x10427db1 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S1 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; unsigned char f3b_0 : 2; unsigned char f3b_2 : 1; unsigned char f3b_3 : 1; unsigned char f3b_4 : 4; };
extern int g_104befec;
extern int g_104cd538;
extern char g_104cf001;

S1 *fn_10427db1(S1 *p1)
{
    S1 *v2;

    p1->f20->f0 = *(int *)((int)&g_104befec + g_104cd538 * 32);
    if (!p1->f20->f0) {
        *(int *)((int)&g_104befec + g_104cd538 * 32) = g_104cf001;
        p1->f20->f0 = g_104cf001;
        p1->f20->f3b_3 = 1;
        (v2 = p1->f20)->f3b_2 = 1;
        p1 = v2;
    }
    return p1;
}
