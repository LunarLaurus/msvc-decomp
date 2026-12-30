// 0x1041949e OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int f4; int unk8; int unkc; S1 *f10; S2 *f14; };
struct S2 { int unk0; int f4; };
S1 *fn_10416d0d(S1 *, int);
S2 *fn_1041949e(S2 *);

S1 *fn_1041949e(S1 *a)
{
    S1 *v0;
    char v1;
    S2 *v2;

    v0 = a;
L104194a3:
    v1 = v0->f0;
    if (v1 == 0x64) {
        goto L1046cfb4;
    }
    if (v1 == 0x76) {
        goto L1046cfb4;
    }
    if (v0->f0 == 0x37) {
        goto L1046cfbc;
    }
    return fn_10416d0d(v0, 2);
L1046cfb4:
    v0 = v0->f10;
    goto L104194a3;
L1046cfbc:
    v2 = fn_1041949e(v0->f14);
    v0->f14 = v2;
    v0->f4 = v2->f4;
    return v0;
}
