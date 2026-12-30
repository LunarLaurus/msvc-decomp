// 0x10733410 OPEN flags=/O2 /Gr /Ow /Zp1 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int f4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; S5 *f18; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int f10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; S7 *f32; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S4 *fn_1070d232(S2 *, int);

void fn_10733410(S1 *a, S2 *b)
{
    S3 *v2;
    S4 *v4;

    if (!a) {
        goto L10733429;
    }
    if ((a->f9 & 8)) {
        goto L1073342a;
    }
L1073341c:
    if (!(a->f4 == 0x18e)) {
L10733429:
        return;
L1073342a:
        if ((!(a->f4 == 0x18b)) && (a->f4 != 0x18c)) {
            goto L1073341c;
        }
        v4 = fn_1070d232(b, a->f18->f14->f32->f14);
        v4->f10 |= 0x40;
        return;
    }
    v2 = b->fc;
    if (!v2) {
        goto L10733429;
    }
    do {
        v2->f10 |= 0x40;
        v2 = v2->f0;
    } while (v2);
    goto L10733429;
}
