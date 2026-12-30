// 0x10644376 MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int fn_1064bb18(int); };
extern int g_1066d9cc;

void fn_10644376(int p1, int p2)
{
    if (p1) {
        for (; p2 > 0; p2--, p1 += 4) {
            ((S1 *)&g_1066d9cc)->fn_1064bb18(p1);
        }
    }
}
