// 0x1042b760 OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { char f0; char unk1; short unk2; short unk4; short f6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; void fn_1042b760(S2 *a); };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S4 *f10; int unk14; int unk18; int unk1c; S5 *f20; short f24; int fn_10425571(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short f38; };
struct S4 { int unk0; short f4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short f2c; };
extern short g_104cd560;

void S1::fn_1042b760(S2 *a)
{
    char v78;

    if (!(((char)a->f0) == 0x1a)) {
L1042b772:
        v78 = a->f0;
        if (((char)v78) == 4) {
            this->f6 = a->f20->f2c;
            return;
        }
        goto L104692f1;
L104692e0:
        if (((char)a->f0) != 0x1a) {
            goto L1042b772;
        }
    }
    if (a) {
        goto L104692e0;
    }
L104692ec:
    return;
L104692f1:
    if (((char)a->f0) == 0x17) {
        this->f6 = a->f10->f4;
        return;
    }
    if (((char)a->f0) == 7) {
        goto L1046930d;
    }
    if (((char)a->f0) != 8) {
        goto L104692ec;
    }
L1046930d:
    if (a->f24) {
        goto L1046931d;
    }
    a->fn_10425571(7);
L1046931d:
    this->f6 = a->f24;
    if (this->f0 != 4) {
        return;
    }
    this->f20->f38 = g_104cd560;
    goto L104692ec;
}
