// 0x0043edd3 OPEN flags=/O2 /Gr /Ow size=267
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0[12]; short unk30; unsigned short f32_0 : 1; unsigned short f32_1 : 2; unsigned short f32_3 : 13; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; int f4c; };
extern int g_00497230;
extern int g_00497234;
extern int g_00497238;
extern int g_0049723c;
extern int g_00497240;
extern int g_00497244;
extern int g_00497248;
extern int g_0049724c;
extern int g_00497250;
extern int g_00497254;
extern int g_00497258;
extern int g_00497454;
int fn_00401139(int);
int fn_004013c5(int);
int fn_00401967(int);
int fn_004024a9(int);
S1 *fn_00403cb2(int);
int fn_0043eede(int);

void fn_0043edd3(int p1)
{
    S1 *v2;
    int v7;
    int v3;
    S1 *v6;

    fn_0043eede(p1);
    for (v3 = fn_004013c5(g_00497230); v3 != -1; v3 = fn_004013c5(0)) {
        (v2 = fn_00403cb2(v3))->f32_1 = 0;
    }
    for (v7 = fn_004013c5(g_00497254); v7 != -1; v7 = fn_004013c5(0)) {
        (v6 = fn_00403cb2(v7))->f4c = 0;
        v6->f48 = 0;
    }
    fn_00401967(g_00497254);
    fn_00401967(g_00497244);
    fn_00401967(g_00497230);
    fn_00401967(g_0049723c);
    fn_00401967(g_00497258);
    fn_00401967(g_00497240);
    fn_00401967(g_00497238);
    fn_00401967(g_0049724c);
    fn_00401967(g_00497234);
    fn_00401967(g_00497248);
    fn_00401967(g_00497250);
    fn_004024a9(3);
    if (g_00497454 != 0) {
        fn_00401139(g_00497454);
        g_00497454 = 0;
    }
}
