// 0x1046d2ef MATCH flags=/O2 size=45
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { int f0; };
extern int g_104e4508;

void fn_1046d2ef(int p1)
{
    for (; p1 != 0; p1 = ((S2 *)(p1 + 8))->f0) {
        ((S1 *)&g_104e4508)->fn_1049556a((S2 *)(p1 + 4));
        ((S1 *)&g_104e4508)->fn_1049556a((S2 *)(p1 + 8));
    }
}
