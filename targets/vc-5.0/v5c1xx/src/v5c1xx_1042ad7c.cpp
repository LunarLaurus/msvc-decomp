// 0x1042ad7c OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; short f14; char f16; };
extern int g_104cc5b4;
int fn_1042adb5(int, int);
int fn_1044be30(int, int);

int fn_1042ad7c(int a, S1 *b)
{
    if ((b->f16 & 1)) {
        return fn_1044be30(a, ((int *)g_104cc5b4)[b->f14 + 1]);
    }
    return fn_1042adb5(a, b->f10);
}
