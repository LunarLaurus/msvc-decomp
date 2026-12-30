// 0x1044ef52 OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; char f21; };
extern int g_104d1b50;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, S1 *, int);

char fn_1044ef52(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;
    char v3;
    char v4;

    v0 = g_104d1b50;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1040cf74(0x1f, v0, v0, 2, 1, 1);
        g_104d1b50 = v1;
        v2 = v1;
    }
    fn_1040cffd(v2, a, b);
    v3 = a->f21;
    v4 = v3 | 0x40;
    a->f21 = v4;
    return v4;
}
