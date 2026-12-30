// 0x1040dfcb OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; void fn_1040dfcb(int); int fn_1040e028(void); };
struct S2 { int unk0; int unk4; unsigned char f8; };

void S1::fn_1040dfcb(int p1)
{
    if (this->f4->f8 < 251) {
        return;
    }
    do {
        if (this->f4->f8 != 0xfd) {
            if (!p1) {
                goto L10458bcd;
            }
            if (this->f4->f8 == 0xfe) {
                goto L10458bcd;
            }
            if (this->f4->f8 == 0xfc) {
                this->fn_1040e028();
            }
            return;
        }
        return;
L10458bcd:
        this->fn_1040e028();
    } while (this->f4->f8 >= 251);
}
