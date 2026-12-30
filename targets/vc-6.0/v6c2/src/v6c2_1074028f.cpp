// 0x1074028f OPEN flags=/O2 /Gr /Ow size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; int unk8; S3 *fc; int f10; };
struct S3 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };

S2 *fn_1074028f(S1 *a, S2 *b, int c)
{
    S2 *v4;
    v4 = a->f1c;
    if (v4) {
        goto L107402aa;
L107402a4:
        v4 = v4->f0;
        if (!v4) {
            return 0;
        }
L107402aa:
        if (v4 != b) {
            if (((v4->fc->f8 != 0x11) || (v4->fc->f20)) || (v4->fc->f4 == 0x18b)) {
                    v4->f10 = -1;
                goto L107402a4;
            }
            v4->f10 = c;
            goto L107402a4;
        }
    }
    return v4;
}
