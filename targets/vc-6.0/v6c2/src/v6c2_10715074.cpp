// 0x10715074 OPEN flags=/O2 /Gr /Ow size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; S1 *f2c; };
extern S1 *g_1079d88c[];
extern int g_107a97cc;
S1 *fn_1076a8ea(int, int);

S1 *fn_10715074(int a)
{
    int v0;
    S1 *v2;

    v0 = a & 0x3ff;
    v2 = g_1079d88c[v0];
    if (!v2) {
        goto L1078eb50;
    }
    do {
        if (v2->f1c != a) {
            goto L1078eb45;
        }
        return v2;
L1078eb45:
        v2 = v2->f2c;
    } while (v2);
L1078eb50:
    return fn_1076a8ea((int)&g_107a97cc, 0x1607);
}
