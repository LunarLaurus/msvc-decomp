// 0x1044ace2 OPEN flags=/O2 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; unsigned int f1c; };
extern int g_104d2c68;
extern int g_104d2c7c;
extern int g_104d2c9c;
extern int g_104de344;
extern int g_104e4948;
int fn_1041bb83(int, int, int);
int fn_1041bbbe(int, int, int, int);

int fn_1044ace2(int p1, int p2, S1 *p3)
{
    int v1;

    if (g_104de344 != g_104d2c9c) {
        return p1;
    }
    v1 = fn_1041bbbe(0xc3, 1, p3->f1c, 0x20);
    if (g_104d2c68 != -1) {
        if (*(int *)((char *)(g_104d2c68 * 16 + g_104d2c7c) + 8) != 0) {
            g_104e4948 = p3->f18;
            goto L1044ad36;
        }
    }
    g_104d2c68 = p3->f18;
L1044ad36:
    return p1 ? fn_1041bb83(0x37, p1, v1) : v1;
}
