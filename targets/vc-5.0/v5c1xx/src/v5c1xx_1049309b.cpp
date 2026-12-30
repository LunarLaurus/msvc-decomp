// 0x1049309b MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int fn_1049b035(int); };
extern int g_104c64b8;

void fn_1049309b(int p1, int p2)
{
    if (p1) {
        for (; p2 > 0; p2--, p1 += 4) {
            ((S1 *)&g_104c64b8)->fn_1049b035(p1);
        }
    }
}
