// 0x104891e8 MATCH flags=/O2 size=45
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { int f0; };
extern int g_104c64b8;

void fn_104891e8(int p1)
{
    for (; p1 != 0; p1 = ((S2 *)(p1 + 8))->f0) {
        ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)(p1 + 4));
        ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)(p1 + 8));
    }
}
