// 0x10432688 OPEN flags=/O2 size=11
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; int unk3c; int unk40; int unk44; int unk48; int f4c; int fn_10403104(int); void fn_10432688(void); };
int fn_10488c94(int, int);

void S1::fn_10432688(void)
{
    int v0;
    int v1;

    if (this->f4c == 1) {
        v0 = this->f38;
        if (!v0) {
            v1 = this->fn_10403104(5);
        } else {
            v1 = v0;
        }
        fn_10488c94(0x213, v1);
    }
}
