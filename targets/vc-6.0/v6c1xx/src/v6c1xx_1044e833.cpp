// 0x1044e833 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; int f8; short fc; short unke; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; char fn_1044e833(void); };
int fn_10488c94(int);

char S1::fn_1044e833(void)
{
    int v0;
    char v1;
    char v2;
    char v3;

    if (!(this->f3c & 8)) {
        goto L10483a88;
    }
L1044e840:
    if (this->fc) {
        goto L10483a93;
    }
    v0 = this->f4;
    if (v0 != this->f8) {
        goto L10483a93;
    }
    v3 = (char)v0;
L1044e859:
    return v3;
L10483a88:
    if (!this->f4) {
        goto L1044e840;
    }
L10483a93:
    fn_10488c94(0x24a);
    v1 = this->f3c;
    v2 = v1 | 1;
    this->f3c = v2;
    v3 = v2;
    goto L1044e859;
}
