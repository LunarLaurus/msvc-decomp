// 0x10428b78 OPEN flags=/O2 size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; int unk3c; int f40; short fn_10428b78(int); };
int fn_104918e0(int, int);

short S1::fn_10428b78(int p1)
{
    if ((short)p1 != 0) {
        goto L1046839d;
    }
L10428b89:
    return (short)p1;
L1046839d:
    if (1 & p1) {
        goto L104683b8;
    }
    p1 = p1;
L104683a2:
    if (p1 & 0x70) {
        this->f14 |= 1;
        p1 = p1;
        goto L10428b89;
    }
    goto L10428b89;
L104683b8:
    fn_104918e0(0x280, this->f38);
    p1 = p1 & 0xfffc;
    this->f40 |= 1;
    goto L104683a2;
}
