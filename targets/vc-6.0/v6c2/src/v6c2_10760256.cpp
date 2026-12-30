// 0x10760256 OPEN flags=/O2 /Gr /Ow size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern int g_1079bc90;
S2 *fn_1075fbb1(void);
int fn_1076021a(int, int);
S2 *fn_10760295(int, int);

int fn_10760256(S1 *a)
{
    int v84;
    S2 *v4;

    v4 = fn_1075fbb1();
    if (!v4) {
        goto L10760290;
    }
L10760265:
    if (!v4->f34) {
        goto L1076027c;
    }
    if (!(fn_1076021a(v4->f34, a->f1c))) {
L1076027c:
        v4 = fn_10760295(g_1079bc90, v4->f14);
        if (v4) {
            goto L10760265;
        }
L10760290:
        v84 = 0;
    } else {
        v84 = 1;
    }
out:
    return v84;
}
