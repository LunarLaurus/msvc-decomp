// 0x10431e42 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; char f14; char unk15; short unk16; int unk18; int unk1c; int unk20; int unk24; int unk28; char f2c; void fn_10431e42(void); };
struct S2 { unsigned char f0; };
extern int g_104bc690;
extern unsigned char g_104d1bc8;
int fn_10431bd6(int, char, int);
int fn_10488c94(int, int);

void S1::fn_10431e42(void)
{
    if (g_104d1bc8 & 8) {
        fn_10488c94(0x2d1, this->f0->f0);
        this->f14 |= 8;
        return;
    }
    fn_10431bd6((int)this + 0x14, *(char *)((int)&g_104bc690 + this->f0->f0 * 4), 1);
    this->f2c = 1;
}
