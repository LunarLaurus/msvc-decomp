// 0x1044c6c2 OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; char f36; };
extern int g_104d15e8;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

void fn_1044c6c2(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;

    if (b) {
        v0 = g_104d15e8;
        if (v0) {
            v2 = v0;
        } else {
            v1 = fn_1040cf74(0x1f, v0, 3, 2, v0, v0);
            g_104d15e8 = v1;
            v2 = v1;
        }
        fn_1040cffd(v2, a->f1c & 0xffffff, b);
        a->f36 |= 0x10;
        return;
    }
    a->f36 &= -0x11;
}
