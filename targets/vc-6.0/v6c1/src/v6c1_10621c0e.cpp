// 0x10621c0e OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { char f0; char unk1; short unk2; S2 *f4; };
extern char g_10652248[];
extern int g_1065da14;
extern int g_1066b8fc;
int fn_10621a36(S1 *);

void fn_10621c0e(S1 *p1)
{
    S2 *v0;

    fn_10621a36(p1);
    if (g_1065da14 & 0x100000) {
        return;
    }
    if (!(bool)((*(unsigned short *)&(v0 = p1->f14)->f0 >> 7) & 1)) {
L10621c39:
        g_1066b8fc += g_10652248[v0->f0 & 0xf];
        return;
    }
    while (1) {
        if (!(bool)(1 & (*(unsigned short *)&(v0 = v0->f4)->f0 >> 7))) {
            goto L10621c39;
        }
    }
}
