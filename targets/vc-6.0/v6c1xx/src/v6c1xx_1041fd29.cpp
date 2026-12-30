// 0x1041fd29 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; char f14; char unk15; short unk16; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int unk38; char f3c; int fn_1041fd29(int, int); };
int fn_10488c94(int, int);

int S1::fn_1041fd29(int p1, int p2)
{
    if ((short)p1 != 0) {
        if (8 & p1) {
            fn_10488c94(0x27e, this->f34);
            p1 &= 0xffe7;
            this->f3c |= 1;
        }
        if (p1 & 7) {
            this->f14 |= 1;
        }
    }
    return p1 | p2;
}
