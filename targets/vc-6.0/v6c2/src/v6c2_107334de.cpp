// 0x107334de OPEN flags=/O2 /Gr /Ow /Zp1 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

void fn_107334de(int a, S1 *b)
{
    S1 *v0;
    S1 *v1;

    if (!b) {
        goto L107334ff;
    }
    v0 = b;
    goto L107334ef;
L107334e9:
    v1 = v0->f0;
    if (!v1) {
        goto L107334ff;
    }
    v0 = v1;
L107334ef:
    if (v0->f8 != 1) {
        goto L107334e9;
    }
    if (v0->f18->f8->f1c != a) {
        goto L107334e9;
    }
L107334ff:
    ;
}
