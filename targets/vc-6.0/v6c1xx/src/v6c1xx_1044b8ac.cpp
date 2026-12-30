// 0x1044b8ac OPEN flags=/O2 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; short unk20; char unk22; char f23; };
extern int g_104d1b3c;
extern int g_104d1b90;
int fn_10488dd4(int);
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

char fn_1044b8ac(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    char v5;
    char v6;

    if (!(a->f1c & 0xffffff)) {
        if ((unsigned int)g_104d1b90 >= 2147483647) {
            fn_10488dd4(0x37);
        }
        v0 = g_104d1b90;
        g_104d1b90 += 1;
        v1 = a->f1c;
        a->f1c = ((v1 ^ v0) & 0xffffff) ^ v1;
    }
    v2 = g_104d1b3c;
    if (!v2) {
        v3 = fn_1040cf74(0x1f, v2, 3, 2, v2, 1);
        g_104d1b3c = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    fn_1040cffd(v4, a->f1c & 0xffffff, b);
    v5 = a->f23;
    v6 = v5 | 1;
    a->f23 = v6;
    return v6;
}
