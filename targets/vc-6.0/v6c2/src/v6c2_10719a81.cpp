// 0x10719a81 OPEN flags=/O2 /Gr /Ow size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; char f8; char f9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
S4 *fn_1071f100(S1 *, S4 *);

S4 *fn_10719a81(S1 *a)
{
    S4 *v6;

    v6 = a->f8->f0->f1c;
    if (v6) {
L10719a90:
        if (v6->f8 == 0x11) {
            goto L10719a9e;
        }
L10719a96:
        v6 = v6->f0;
        if (v6) {
            goto L10719a90;
        }
    }
    return v6;
L10719a9e:
    if (!v6->f20) {
        goto L10719ab6;
    }
    for (;;) {
        if ((8 & v6->f9)) {
            goto L10719a96;
        }
        v6 = fn_1071f100(a, v6);
        goto L10719a96;
L10719ab6:
        if (v6->f4 != 0x18b) {
            goto L10719a96;
        }
    }
}
