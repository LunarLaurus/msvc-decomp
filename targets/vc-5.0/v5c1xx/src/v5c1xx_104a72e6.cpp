// 0x104a72e6 MATCH flags=/O2 size=152
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; char fc; };
struct S2 { int unk0; int unk4; int unk8; char fc; };
extern int g_104c6b68;
extern int g_104c6b6c;
extern int g_104c6c2c;
extern int g_104c6c50;
extern S1 *g_104c6c5c;
extern int g_104c6cc0;
extern S2 *g_104c6ccc;
extern int g_104c9104;
extern int g_104dcc98;
extern int g_104dcca8;
extern int g_104dccc0;
int fn_104919ab(int, int, int);

int fn_104a72e6(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = g_104c9104;
    if (!g_104c6c50) {
        ((int (*)(S1 *, int))v0)(g_104c6c5c, (int)&g_104dccc0);
        ((int (*)(S1 *, int))v0)(g_104c6c5c, (int)&g_104dcca8);
        if ((g_104c6c5c->fc & 0x20)) {
            fn_104919ab(0x55, 0x154, g_104c6b68);
        }
    }
    v1 = g_104c6cc0;
    if (!v1) {
        v2 = g_104c6b6c;
        if (!v2) {
            v3 = ((int (*)(S2 *, int))v0)(g_104c6ccc, (int)&g_104dcc98);
        } else {
            v3 = v2;
        }
        if ((g_104c6ccc->fc & 0x20)) {
            v4 = fn_104919ab(0x55, 0x154, g_104c6c2c);
        } else {
            v4 = v3;
        }
        v4 = v4;
    } else {
        v4 = v1;
    }
    return v4;
}
