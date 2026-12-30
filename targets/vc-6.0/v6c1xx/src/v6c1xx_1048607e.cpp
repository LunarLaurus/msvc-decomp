// 0x1048607e MATCH flags=/O2 size=79
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; int f8; };
extern int g_104d1228;
extern int g_104e2808;
extern S1 *g_104e280c;
short fn_10430e3d(void);
int fn_1044dd28(int, int, int);

int fn_1048607e(int p1)
{
    if (g_104d1228) {
        fn_10430e3d();
    }
    if (g_104e2808 == 1) {
        fn_1044dd28(9, p1, 0);
    } else if (g_104e2808 == 2) {
        p1 = g_104e280c->f8;
        g_104e280c = (S1 *)((int)g_104e280c + g_104e280c->f4 + 0xc);
    }
    return p1;
}
