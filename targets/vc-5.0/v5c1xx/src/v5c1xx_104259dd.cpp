// 0x104259dd MATCH flags=/O2 size=110
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0[15]; unsigned char f3c_0 : 2; unsigned char f3c_2 : 1; unsigned char f3c_3 : 5; };
extern int g_104befd8;
extern int g_104ccf7c;
extern int g_104cd538;
int fn_1042360c(int);
int fn_10425a4b(int);
int fn_10425b6b(int);

void fn_104259dd(void)
{
    int v1;

    ((S1 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f20->f3c_2 = 1;
    if (!(0x100000 & g_104ccf7c)) {
        fn_10425a4b(*(int *)((v1 = (int)&g_104befd8) + g_104cd538 * 32));
        fn_10425b6b(*(int *)(v1 + g_104cd538 * 32));
        fn_1042360c(*(int *)(v1 + g_104cd538 * 32));
    }
}
