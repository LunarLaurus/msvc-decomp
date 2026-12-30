// 0x004872ad OPEN flags=/O2 /Gr /Ow /Zp1 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; int f36; };
extern int g_0048fb68;
S1 *fn_0042617d(int, int);

int fn_004872ad(int a)
{
    S1 *v0;

    v0 = fn_0042617d((int)&g_0048fb68, a);
    if (!v0) {
        goto L4872ce;
    }
    if (v0->f4 != 4) {
        goto L4872ce;
    }
    if (!(v0->f36 & 0x8000)) {
        goto L4872ce;
    }
    return 0;
L4872ce:
    return 1;
}
