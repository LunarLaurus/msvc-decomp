// 0x10412766 OPEN flags=/O2 size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int f30; int unk34; int f38; void fn_10412766(int, int); };

void S1::fn_10412766(int p1, int p2)
{
    this->f38 = p1;
    if ((unsigned int)p1 <= 5) {
        switch (p1) {
        case 0:
        case 3:
            goto L10412fb8;
        case 1:
        case 2:
            goto L10412fb2;
        case 4:
        case 5:
            goto L10412fcc;
        }
L10412fcc:
        if (!this->f30) {
            goto L10412fb2;
        }
    } else {
L10412fb2:
        this->f30 = this->fc;
    }
L10412fb8:
    if (p1 >= 3) {
        if (p1 <= 5) {
            this->f2c = p2;
        }
    }
}
