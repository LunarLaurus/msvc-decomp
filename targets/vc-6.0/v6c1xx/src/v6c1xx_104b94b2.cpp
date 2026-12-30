// 0x104b94b2 MATCH flags=/O2 size=96
struct S1;
struct S1 { int unk0; char f4; char f5; };
extern char g_104c7752[];
extern S1 *g_104e6278;
extern char g_104e62d8;
int fn_1040e7e1(int, int);

char fn_104b94b2(short a)
{
    g_104e6278->f4 = g_104c7752[a];
    g_104e6278->f5 |= 1;
    if (((unsigned char)g_104e62d8) == ((a) == 0x3c)) {
        if (g_104e62d8) {
            return fn_1040e7e1(1, 0x192);
        }
        return fn_1040e7e1(1, 0x193);
    } else {
        return g_104e62d8;
    }
}
