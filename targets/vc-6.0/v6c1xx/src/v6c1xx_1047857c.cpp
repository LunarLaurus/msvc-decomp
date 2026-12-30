// 0x1047857c MATCH flags=/O2 size=123
typedef struct S1 S1;
struct S1 { int unk0; char unk4; unsigned char f5_0 : 1; unsigned char f5_1 : 3; unsigned char f5_4 : 1; unsigned char f5_5 : 3; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; unsigned char f22_0 : 1; unsigned char f22_1 : 7; char unk23; int unk24; int unk28; int unk2c; int unk30; short unk34; unsigned char f36_0 : 2; unsigned char f36_2 : 1; unsigned char f36_3 : 5; };
extern unsigned int g_104d213c;
extern S1 *g_104de3d0;
extern int g_104de3e0;
int fn_104271a1(int, int);
int fn_10441477(int, int);
int fn_10488c94(int);
int fn_10488c94(int, int, int);

void fn_1047857c(void)
{
    if (g_104de3d0->f22_0) {
        fn_10488c94(0x1ea, 0x4c, 0xa1);
    }
    if (g_104de3d0->f36_2) {
        fn_10488c94(0x2c9);
    }
    fn_104271a1(0x8f, 0);
    g_104de3d0->f5_4 = 1;
    g_104de3d0->f5_0 = 1;
    g_104d213c++;
    fn_10441477((int)&g_104de3e0, 0x1a);
}
