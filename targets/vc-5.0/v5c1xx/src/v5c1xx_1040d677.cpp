// 0x1040d677 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; };
extern int g_104befd8;
extern int g_104cd538;

int fn_1040d677(S2 *p1)
{
    return g_104cd538 < 0 ? 0 : p1->f8 == ((S1 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f8;
}
