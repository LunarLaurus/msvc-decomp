// 0x1061ceea OPEN flags=/O2 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; short unk20; char unk22; char f23; };
extern int g_1065d9bc;
extern int g_1065d9e0;
int fn_1064258b(int);
int fn_1060ab43(int, int, int, int, int, int);
int fn_1060aa9a(int, int, int);

char fn_1061ceea(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    char v5;
    char v6;

    if (!(a->f1c & 0xffffff)) {
        if ((unsigned int)g_1065d9e0 >= 2147483647) {
            fn_1064258b(0x37);
        }
        v0 = g_1065d9e0;
        g_1065d9e0 += 1;
        v1 = a->f1c;
        a->f1c = ((v1 ^ v0) & 0xffffff) ^ v1;
    }
    v2 = g_1065d9bc;
    if (v2) {
        v4 = v2;
    } else {
        v3 = fn_1060ab43(0x1f, v2, 3, 2, v2, 1);
        g_1065d9bc = v3;
        v4 = v3;
    }
    fn_1060aa9a(v4, a->f1c & 0xffffff, b);
    v5 = a->f23;
    v6 = v5 | 1;
    a->f23 = v6;
    return v6;
}
