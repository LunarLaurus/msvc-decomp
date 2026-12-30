// 0x10623dc0 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; char f4; char f5; };
struct S2 { int f0; int unk4; char f8; char f9; };
extern int g_1065d3e4;
extern S1 *g_1066ea7c;
extern int g_1066ead8;
int fn_1064f224(void);
int fn_1064244b(int, int);

void fn_10623dc0(char a)
{
    S1 *v3;

    if ((g_1066ea7c->f5 & 1)) {
        fn_1064244b(0x198, fn_1064f224());
    } else {
        g_1066ea7c->f4 = a;
        if (a == 0xf) {
            fn_1064244b(0x198, fn_1064f224());
        }
    }
    if (g_1066ead8) {
        g_1066ea7c->f5 |= 1;
    } else {
        v3 = g_1066ea7c;
        if (!v3->f0->f0) {
            v3->f5 |= 1;
            return;
        }
        if (v3->f0->f0 == g_1065d3e4) {
            if (!(v3->f0->f9 & 0x3f)) {
                v3->f0->f9 = (v3->f0->f9 & (-0x26)) | 0x1a;
            }
        }
        g_1066ea7c->f0->f8 &= -0x11;
        g_1066ea7c->f0->f8 |= 0x10;
        g_1066ea7c->f5 |= 1;
    }
}
