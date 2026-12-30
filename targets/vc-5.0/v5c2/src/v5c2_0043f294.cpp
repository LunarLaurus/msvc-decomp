// 0x0043f294 OPEN flags=/O2 /Gr /Ow /Zp1 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; S1 *fc; int unk10; int f14; };

int fn_0043f294(S1 *a)
{
    S1 *v0;

    v0 = a;
L43f296:
    if (v0->f8 == 0x18) {
        goto L43f2a0;
    }
L43f29b:
    v0 = v0->fc;
    goto L43f296;
L43f2a0:
    if (!v0->f14) {
        goto L43f29b;
    }
    return v0->f14;
}
