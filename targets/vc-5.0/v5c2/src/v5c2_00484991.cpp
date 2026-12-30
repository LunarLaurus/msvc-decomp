// 0x00484991 OPEN flags=/O2 /Gr /Ow /Zp1 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; S2 *f14; int unk18; S2 *f1c; };
struct S2 { int unk0; char f4; };
extern int g_00491068;
extern int g_0049106c;

int fn_00484991(S1 *a)
{
    int v0;
    S2 *v1;

    v0 = a->f4;
    if (v0 != 0x120) {
        goto L4849c4;
    }
    v1 = a->f14;
L48499e:
    if (!g_0049106c) {
        goto L4849af;
    }
    if (v1->f4 == 5) {
        goto L4849be;
    }
L4849af:
    if (!g_00491068) {
        goto L4849d0;
    }
    if (v1->f4 == 5) {
        goto L4849d0;
    }
L4849be:
    return 1;
L4849c4:
    if (v0 != 0x124) {
        goto L4849d0;
    }
    v1 = a->f1c;
    goto L48499e;
L4849d0:
    return 0;
}
