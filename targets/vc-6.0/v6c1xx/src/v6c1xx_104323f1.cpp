// 0x104323f1 OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int fn_10408ca8(void); void fn_104323f1(char); };
struct S2 { int unk0; int unk4; unsigned char f8; };

void S1::fn_104323f1(char p1)
{
    for (; this->f4->f8 >= 251; this->fn_10408ca8()) {
        if (this->f4->f8 != 0xfd) {
            if (!p1 || (this->f4->f8 == 0xfe)) {
                goto L10493f3d;
            }
            if (this->f4->f8 == 0xfc) {
                this->fn_10408ca8();
            }
        }
        return;
L10493f3d:
        ;
    }
}
