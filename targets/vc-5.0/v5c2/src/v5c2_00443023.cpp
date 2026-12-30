// 0x00443023 OPEN flags=/O2 /Gr /Ow size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_00490b78;
extern int g_00497d64;
extern unsigned short g_00497d9c;
extern int g_0049a104;
extern int g_0049e330;
char fn_0041fcb0(int, short, int, int, int, int);
int fn_0048550b(int, int);

void fn_00443023(short p1)
{
    if (g_00490b78 != 0) {
        if (g_0049e330 == 0) {
            fn_0048550b(g_00497d64, 3);
        }
    }
    fn_0041fcb0((int)&g_0049a104, g_00497d9c, 0x65, p1 & 0xffff, 0, 0);
}
