// 0x1044ab2e OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; int f4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int f28; void fn_1044ab2e(void); };
struct S2 { char unk0; char f1; };
S2 *fn_1040e62b(int);
void fn_1044ab72(void);

void S1::fn_1044ab2e(void)
{
    int v0;

    v0 = this->f4;
    if (v0) {
        if ((fn_1040e62b(v0)->f1 & (-0x80))) {
            if ((unsigned char)this->f1 < 8) {
                this->f18 = 0x20;
                this->f1c = (int)fn_1044ab72;
                this->f28 = 0x17df;
                return;
            }
            this->f18 = 0x70;
            this->f28 = 0x177c;
            return;
        } else {
            this->f18 = 0x70;
            this->f28 = 0x177d;
            return;
        }
    } else {
        this->f18 = 0x70;
        this->f28 = 0x177d;
        return;
    }
}
