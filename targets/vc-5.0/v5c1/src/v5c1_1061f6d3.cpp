// 0x1061f6d3 OPEN flags=/O2 size=194
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; };
extern S1 *g_10655090;
extern S2 *g_106547f0;
extern S3 *g_10654014;
int fn_1061f029(int, int);
int fn_1061eba0(int);
int fn_1060f8cd(int, int);
int fn_10610d3c(int);
int fn_1061ec07(int, int, int);

void fn_1061f6d3(int a, int b, int c)
{
    fn_1061f029((int)&g_10655090, 8);
    fn_1061f029((int)&g_106547f0, 0xc);
    fn_1061f029((int)&g_10654014, 0xb);
    if (a) {
        fn_1061eba0(a);
    }
    if (c) {
        fn_1060f8cd(0x3a, g_10655090->f4);
        fn_10610d3c(g_106547f0->f4);
        fn_1061eba0(c);
        fn_10610d3c(g_10655090->f4);
    } else {
        g_10655090->f4 = g_106547f0->f4;
        fn_10610d3c(g_106547f0->f4);
    }
    if (b) {
        fn_1061ec07(b, g_10654014->f4, 0);
    }
}
