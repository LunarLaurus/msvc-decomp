// 0x1048b5bf MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int fn_1049556a(int); };
extern int g_104e4508;

void fn_1048b5bf(int p1, int p2)
{
    if (p1) {
        for (; p2 > 0; p2--, p1 += 4) {
            ((S1 *)&g_104e4508)->fn_1049556a(p1);
        }
    }
}
