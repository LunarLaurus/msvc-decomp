// 0x10425699 MATCH flags=/O2 size=40
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104befd8;
extern int g_104cd538;

int fn_10425699(int p1)
{
    if (g_104cd538 >= 0) {
        return p1 == ((S1 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f8;
    }
    return 0;
}
