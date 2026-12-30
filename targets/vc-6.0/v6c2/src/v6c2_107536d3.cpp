// 0x107536d3 MATCH flags=/O2 /Gr /Ow size=53
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; short f4; };
extern char g_107996d0;
extern int g_107998e0;
extern int g_107a0498;
int fn_1075348c(int, int, int, int, int, S1 *, int);

void fn_107536d3(short p1, int p2)
{
    S1 loc4;

    if (g_107996d0 & 1) {
        fn_1075348c((int)&g_107a0498, g_107998e0, 0x65, p2, 0, &loc4, 0);
        loc4.f0->f4 = p1;
    }
}
