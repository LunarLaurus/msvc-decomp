// 0x1061d496 OPEN flags=/O2 size=187
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; };
extern S1 *g_10669300;
extern S2 *g_10669314;
extern S3 *g_1066931c;
int fn_1061d439(int, int);
int fn_1061d2de(int);
int fn_10617ea7(int, int);
int fn_10618fdc(int);
int fn_1061d305(int, int, int);

void fn_1061d496(int a, int b, int c)
{
    fn_1061d439((int)&g_10669300, 8);
    fn_1061d439((int)&g_10669314, 0xc);
    fn_1061d439((int)&g_1066931c, 0xb);
    if (a) {
        fn_1061d2de(a);
    }
    if (c) {
        fn_10617ea7(0x3a, g_10669300->f4);
        fn_10618fdc(g_10669314->f4);
        fn_1061d2de(c);
        fn_10618fdc(g_10669300->f4);
    } else {
        g_10669300->f4 = g_10669314->f4;
        fn_10618fdc(g_10669314->f4);
    }
    if (b) {
        fn_1061d305(b, g_1066931c->f4, 0);
    }
}
