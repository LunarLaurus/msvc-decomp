// 0x00434368 OPEN flags=/O2 /Gr /Ow size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_00497ccd;
extern int g_00497d5c;
extern int g_00497d60;
extern int g_00497d64;
extern int g_00497d68;
extern unsigned int g_00490b78;
extern int g_0049e330;
int fn_004343e9(int, int);
int fn_0041fcb0(int, int, int, int, int, int);
int fn_00442b0e(int, int, int, int, int, int, int);

int fn_00434368(int p1, int p2, int p3, int p4, int p5, int p6, short p7)
{
    int v2;

    if (p7 && (g_00497ccd & 1)) {
        v2 = fn_00442b0e(p2, p3, p4, p5, p6, (int)&p7, p1);
        if (!(!g_00490b78 || (g_0049e330 != 0))) {
            g_00497d64 = g_00497d60;
            g_00497d5c = 0;
            g_00497d68 = g_00497d60 + 4;
            g_00497d60 = 0;
        }
    } else {
        v2 = fn_0041fcb0(p2, p3, p4, p5, p6, p1);
        if ((g_00490b78 != 0) && (g_0049e330 == 0)) {
            g_00497d68 = g_00497d60 - 1;
        }
    }
    fn_004343e9(p1, v2);
    return v2;
}
