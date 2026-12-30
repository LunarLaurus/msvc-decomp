// 0x10646f2a MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int fn_1064d5ba(int); };
extern int g_10658f68;

void fn_10646f2a(int p1, int p2)
{
    if (p1) {
        for (; p2 > 0; p2--, p1 += 4) {
            ((S1 *)&g_10658f68)->fn_1064d5ba(p1);
        }
    }
}
