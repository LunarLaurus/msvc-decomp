// 0x1044ae7b OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; char f4; unsigned char f5_0 : 1; unsigned char f5_1 : 7; };
struct S2 { int f0; int unk4; unsigned char f8_0 : 4; unsigned char f8_4 : 1; unsigned char f8_5 : 3; char f9; };
extern int g_104c8634;
extern S1 *g_104c8680;
extern int g_104cc414;
int fn_104b67df(void);
int fn_104918e0(int, int);

S1 *fn_1044ae7b(char a)
{
    S1 *v7;
    S2 *v4;

    if (g_104c8680->f5_0) {
        fn_104918e0(0x198, fn_104b67df());
    } else {
        g_104c8680->f4 = a;
        if (a == 0xf) {
            fn_104918e0(0x198, fn_104b67df());
        }
    }
    if (!g_104c8634) {
        v4 = g_104c8680->f0;
        if (v4->f0) {
            if (v4->f0 == g_104cc414) {
                if (!(0x3f & v4->f9)) {
                    v4->f9 = (v4->f9 & (-0x26)) | 0x1a;
                }
            }
            g_104c8680->f0->f8_4 = 0;
            g_104c8680->f0->f8_4 = 1;
        }
    }
    v7 = g_104c8680;
    v7->f5_0 = 1;
    return v7;
}
