// 0x10701d89 OPEN flags=/O2 /Gr /Ow size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S4 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; char f11; short unk12; int unk14; int unk18; int unk1c; int unk20; int unk24; S3 *f28; S3 *f2c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; char f10; };
struct S4 { S4 *f0; int unk4; char f8; char unk9; short unka; int unkc; char unk10; char f11; short unk12; int unk14; int unk18; int unk1c; int unk20; int unk24; S3 *f28; S3 *f2c; };
int fn_10702967(S1 *, S3 *);

void fn_10701d89(S1 *a)
{
    S2 *v1;
    S4 *v5;

    v1 = a->f18;
    if (v1) {
        goto L10701d97;
L10701cc1:
        if (!((v1->f11 & 0x20))) {
            if (v1->f28) {
                v1->f28->f10 = v1->f28->f10 & 0xef;
                fn_10702967(a, v1->f28);
            }
            if (v1->f2c) {
                v1->f2c->f10 &= 0xef;
                fn_10702967(a, v1->f2c);
                goto L10701da9;
L10701d00:
                if ((v5->f11 & 0x20)) {
                    goto L10701dc9;
                }
                if (v5->f28) {
                    v5->f28->f10 &= 0xef;
                    fn_10702967(a, v5->f28);
                }
                if (!v5->f2c) {
                    goto L10701dc9;
                }
                v5->f2c->f10 &= 0xef;
                fn_10702967(a, v5->f2c);
                goto L10701dc9;
L10701d97:
                if ((((1 << v1->f8)) & 0x60)) {
                    goto L10701cc1;
                }
            }
        }
L10701da9:
        v1 = v1->f0;
        if (v1) {
            goto L10701d97;
        }
    }
    v5 = a->f1c;
    while (v5) {
        if ((((1 << v5->f8)) & 0x60)) {
            goto L10701d00;
        }
L10701dc9:
        v5 = v5->f0;
    }
    ;
}
