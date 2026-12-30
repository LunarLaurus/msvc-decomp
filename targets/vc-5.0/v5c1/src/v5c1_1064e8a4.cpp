// 0x1064e8a4 MATCH flags=/O2 size=92
struct S1;
struct S1 { int unk0; char f4; char f5; };
extern S1 *g_1065a050;
extern int g_1065a068;
extern char g_10667622[];
int fn_1060865b(int, int);

int fn_1064e8a4(short a)
{
    g_1065a050->f4 = g_10667622[a];
    g_1065a050->f5 |= 1;
    if (g_1065a068 == ((a) == 0x3c)) {
        if (g_1065a068) {
            return fn_1060865b(1, 0x192);
        }
        return fn_1060865b(1, 0x193);
    } else {
        return g_1065a068;
    }
}
