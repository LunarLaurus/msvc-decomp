// 0x10425a43 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char unk2; unsigned char f3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; char unk21; unsigned char f22; };
extern int g_104d1bcc;
extern unsigned char g_104de28d;
extern unsigned char g_104de338;
S1 *fn_10425a91(S1 *);
unsigned char fn_10488c94(int, S1 *);

S1 *fn_10425a43(S1 *p1)
{
    if (g_104de338 != 0) {
        return p1;
    }
    if (!p1) {
        return 0;
    }
    if (p1->f3 & 4) {
        return p1;
    }
    if ((p1->f20 & 7) == 7) {
        fn_10488c94(0x47, p1);
        return 0;
    }
    if ((p1->f20 & 7) == 1) {
        goto L1047567d;
    }
    for (; ; p1->f20 = (p1->f20 & 0xf8) ^ 2) {
        if (p1->f22 & 8) {
            g_104d1bcc |= 0x800;
            return fn_10425a91(p1);
        }
        return fn_10425a91(p1);
L1047567d:
        if (g_104de28d) {
            fn_10488c94(0xcd, p1);
        }
    }
    return fn_10425a91(p1);
}
