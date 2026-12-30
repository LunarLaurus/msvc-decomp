// 0x104527ee OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_104d15ec;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

int fn_104527ee(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d15ec;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1040cf74(0x1f, v0, 3, 2, v0, v0);
        g_104d15ec = v1;
        v2 = v1;
    }
    return fn_1040cffd(v2, a->f1c & 0xffffff, b);
}
