// 0x10436cb8 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S1 *f24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; unsigned char f3b; };
extern char g_104bc2ad;
extern int g_104d2104;
extern int g_104dcbac;

S1 *fn_10436cb8(S1 *p1)
{
    p1->f24->f0 = *(int *)((int)&g_104dcbac + g_104d2104 * 32);
    if (!p1->f24->f0) {
        goto L10436cd9;
    }
    for (; ; p1->f3b |= 4) {
        return p1;
L10436cd9:
        *(int *)((int)&g_104dcbac + g_104d2104 * 32) = g_104bc2ad;
        p1->f24->f0 = g_104bc2ad;
        p1->f24->f3b |= 8;
        p1 = p1->f24;
    }
}
