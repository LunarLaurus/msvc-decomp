// 0x1041a784 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; char f36; };
extern S2 *g_104de3d0;
S1 *fn_1041a6a8(int);
int fn_104523fa(S2 *);
int fn_1042780e(int);
S1 *fn_10428e89(int, S1 *, int);

S1 *fn_1041a784(int a)
{
    S1 *v4;
    int v2;
    v4 = fn_1041a6a8(a);
    if (!(v4)) {
        return 0;
    }
    if ((g_104de3d0->f36 & 0x10)) {
        v2 = fn_104523fa(g_104de3d0);
        if ((v2)) {
            v4 = fn_10428e89(0x46, v4, fn_1042780e(v2));
            v4->f1 |= 0x20;
        }
    }
    return v4;
}
