// 0x1061bdf6 OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_1061be21(int, int, int);

int fn_1061bdf6(int a, S1 *b, int c)
{
    if (!b) {
        return 0;
    }
    if (!c) {
        return c;
    }
    return fn_1061be21(a, b->f10, c);
}
