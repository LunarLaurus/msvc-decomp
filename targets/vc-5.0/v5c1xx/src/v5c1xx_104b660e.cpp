// 0x104b660e MATCH flags=/O2 size=92
struct S1;
struct S1 { int unk0; char f4; char f5; };
extern S1 *g_104c8680;
extern int g_104c8698;
extern char g_104d82c2[];
int fn_1042088a(int, int);

int fn_104b660e(short a)
{
    g_104c8680->f4 = g_104d82c2[a];
    g_104c8680->f5 |= 1;
    if (g_104c8698 == ((a) == 0x3c)) {
        if (g_104c8698) {
            return fn_1042088a(1, 0x192);
        }
        return fn_1042088a(1, 0x193);
    } else {
        return g_104c8698;
    }
}
