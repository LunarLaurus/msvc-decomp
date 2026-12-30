// 0x104868bd OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S1 *f14; };

S1 *fn_104868bd(S1 *a)
{
    S1 *v0;
    char v1;

    v0 = a;
L104868c1:
    v1 = v0->f0;
    if (v1 == 0x34) {
        goto L104868cb;
    }
    if (v1 != 0x37) {
        goto L104868d0;
    }
L104868cb:
    v0 = v0->f14;
    goto L104868c1;
L104868d0:
    if (v1 == 0x5d) {
        goto L104868d7;
    }
    return 0;
L104868d7:
    return v0->f14;
}
