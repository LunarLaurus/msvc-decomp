// 0x0042b3bf OPEN flags=/O2 /Gr /Ow /Zp1 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

void fn_0042b3bf(int a, S1 *b)
{
    S1 *v0;
    S1 *v1;

    if (!b) {
        goto L42b3e0;
    }
    v0 = b;
    goto L42b3d0;
L42b3ca:
    v1 = v0->f0;
    if (!v1) {
        goto L42b3e0;
    }
    v0 = v1;
L42b3d0:
    if (v0->f8 != 1) {
        goto L42b3ca;
    }
    if (v0->f18->f8->f1c != a) {
        goto L42b3ca;
    }
L42b3e0:
    ;
}
