// 0x10432828 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; char unk15; short unk16; int unk18; int unk1c; int unk20; int unk24; int unk28; char f2c; void fn_10432828(void); };
struct S2 { unsigned char f0; };
extern int g_104bc690;
extern unsigned char g_104d1bc8;
int fn_10431bd6(int, int, char);
int fn_10488c94(int, int);

void S1::fn_10432828(void)
{
    if (g_104d1bc8 & 8) {
        fn_10488c94(0x2d1, this->f0->f0);
        this->f14 |= 8;
        return;
    }
    fn_10431bd6((int)this + 0x14, 0, *(char *)((int)&g_104bc690 + this->f0->f0 * 4));
    this->f2c = 1;
}
