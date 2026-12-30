// 0x0042b750 OPEN flags=/O2 /Gr /Ow /Zp1 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int f34; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; short unk68; int f6a; };
extern int g_0048e0d8;
extern int g_0048fb4c;
int fn_0042b7aa(S1 *);
int fn_00487c14(S1 *);
int fn_00457b10(S1 *);
int fn_00457883(S1 *);

int fn_0042b750(S1 *a)
{
    S2 *v0;
    int v1;
    int v2;

    a->f28 = 0;
    if (!g_0048fb4c) {
        goto L42b798;
    }
    v0 = a->f0;
    if ((v0->f14 & 0x1000)) {
        goto L42b798;
    }
    if ((v0->f6a & 0x200)) {
        goto L46c486;
    }
L42b779:
    fn_0042b7aa(a);
    if ((a->f0->f6a & 0x200)) {
        goto L46c498;
    }
L42b78e:
    v1 = a->f34;
    if ((v1 & 0x8000)) {
        goto L42b7a1;
    }
    v2 = v1;
L42b796:
    return v2;
L42b798:
    fn_00457b10(a);
    goto L42b78e;
L42b7a1:
    v2 = fn_00457883(a);
    goto L42b796;
L46c486:
    if (!g_0048e0d8) {
        goto L42b798;
    }
    goto L42b779;
L46c498:
    fn_00487c14(a);
    goto L42b78e;
}
