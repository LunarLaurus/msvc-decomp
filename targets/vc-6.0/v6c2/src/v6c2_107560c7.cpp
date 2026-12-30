// 0x107560c7 OPEN flags=/O2 /Gr /Ow size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; char f34; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S5 { S5 *f0; int unk4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; S6 *f18; S6 *f1c; };
struct S6 { S6 *f0; int f4; };
extern int g_107ac0b0;
int fn_10756142(S6 *);

void fn_107560c7(S1 *a, S2 *b)
{
    S3 *v0;
    S4 *v1;
    S5 *v3;
    S6 *v5;
    int v10;
    S6 *v11;

    if (!((!g_107ac0b0) || (!(b->f34 & 0x10)))) {
        v0 = a->f8;
        v1 = v0->f0;
        v3 = v1->f1c;
        if (v3) {
L107560e4:
            if ((1 & v3->f9)) {
                goto L107560f3;
            }
L107560ea:
            v3 = v3->f0;
            if (v3) {
                goto L107560e4;
            }
        }
    }
    return;
L107560f3:
    v5 = v3->f18;
    if (!v5) {
        goto L10756111;
    }
L107560fa:
    if (!((v5->f4 == 0x14a) || (v5->f4 == 0x14e))) {
L1075610b:
        v5 = v5->f0;
        if (v5) {
            goto L107560fa;
        }
L10756111:
        v11 = v3->f1c;
        if (!v11) {
            goto L107560ea;
        }
        for (;;) {
            v10 = v11->f4;
            if (v10 == 0x14a) {
                goto L10772989;
            }
            if (v10 == 0x14e) {
                goto L10772989;
            }
L10756131:
            v11 = v11->f0;
            if (!v11) {
                goto L107560ea;
            }
        }
    }
    fn_10756142(v5);
    goto L1075610b;
L10772989:
    fn_10756142(v11);
    goto L10756131;
}
