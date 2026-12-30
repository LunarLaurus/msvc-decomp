// 0x1048ca3e MATCH flags=/O2 size=126
typedef struct S1 S1;
struct S1 { int unk0; char unk4; unsigned char f5_0 : 1; unsigned char f5_1 : 3; char f5_4 : 1; unsigned char f5_5 : 3; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; unsigned char f1e_0 : 1; unsigned char f1e_1 : 7; char unk1f; int unk20; int unk24; int unk28; short unk2c; unsigned char f2e; };
extern S1 *g_104c0824;
extern int g_104c0b44;
extern int g_104cd574;
int fn_10403296(int, int);
int fn_1043edf4(int, int);
int fn_104918e0(int);
int fn_104918e0(int, int, int);

void fn_1048ca3e(void)
{
    if (g_104c0824->f1e_0) {
        fn_104918e0(0x1ea, 0x4c, 0xa7);
    }
    if (g_104c0824->f2e & 4) {
        fn_104918e0(0x2c9);
    }
    fn_10403296(0x8f, 0);
    g_104c0824->f5_4 = 1;
    g_104c0824->f5_0 = 1;
    g_104cd574++;
    fn_1043edf4((int)&g_104c0b44, 0x1a);
}
