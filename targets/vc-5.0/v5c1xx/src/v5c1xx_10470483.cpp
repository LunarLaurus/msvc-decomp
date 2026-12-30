// 0x10470483 OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
extern int g_104bf6f8;
extern int g_104c082c;
extern int g_104c0974;
extern S1 *g_104cc3e0;
extern int g_104ccf78;
extern int g_104cd4bc;
S1 *fn_10407ca9(void);
int fn_1043be05(int);
int fn_1044eb64(void);
int fn_104918e0(int, int);

int fn_10470483(void)
{
    int v2;

    if (!g_104cd4bc) {
        fn_1043be05(g_104bf6f8);
        fn_1044eb64();
        goto L10435367;
    }
    fn_104918e0(0x359, g_104cd4bc);
L10435367:
    if (g_104c082c != 0) {
        ((int (__stdcall *)(int))g_104cc3e0->f0->f14)(0);
    }
    g_104c0974 = 1;
    g_104cc3e0 = fn_10407ca9();
    g_104ccf78 = v2 = g_104ccf78 | 0x80;
    return v2;
}
