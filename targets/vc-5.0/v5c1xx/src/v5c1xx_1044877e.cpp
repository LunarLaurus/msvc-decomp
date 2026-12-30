// 0x1044877e OPEN flags=/O2 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; short unk1c; char unk1e; char f1f; };
extern int g_104ccb10;
extern int g_104ccb58;
int fn_10491a45(int);
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

void fn_1044877e(S1 *a, int b)
{
    int v0;
    int v3;

    if (!(a->f18 & 0xffffff)) {
        if ((unsigned int)g_104ccb58 >= 2147483647) {
            fn_10491a45(0x37);
        }
        v0 = g_104ccb58;
        g_104ccb58++;
        a->f18 = ((v0 ^ a->f18) & 0xffffff) ^ a->f18;
    }
    v3 = g_104ccb10;
    if (!v3) {
        v3 = fn_1041d287(0x1f, 0, 3, 2, 0, 1);
        g_104ccb10 = v3;
    }
    fn_1041d319(v3, a->f18 & 0xffffff, b);
    a->f1f = (a->f1f & (-2)) ^ 1;
}
