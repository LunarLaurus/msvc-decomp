// 0x10622e59 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct Bits32_0_24 { unsigned int b : 24; unsigned int high : 8; };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; short unk1c; char unk1e; unsigned char f1f; };
extern int g_1065e9a8;
extern unsigned int g_1065e9c0;
int fn_1060ed99(int, int, int);
int fn_1060ee48(int, int, int, int, int, int);
unsigned int fn_10646223(int);

char fn_10622e59(S1 *p1, int p2)
{
    int v2;
    int v1;
    char v7;

    if (!(p1->f18 & 0xffffff)) {
        if (g_1065e9c0 >= 2147483647) {
            fn_10646223(0x37);
        }
        v2 = g_1065e9c0++;
        ((Bits32_0_24 *)&p1->f18)->b = v2;
    }
    if (!(v1 = g_1065e9a8)) {
        g_1065e9a8 = v1 = fn_1060ee48(0x1f, 0, 3, 2, 0, 1);
    }
    fn_1060ed99(v1, p1->f18 & 0xffffff, p2);
    p1->f1f = v7 = (p1->f1f & 0xfe) ^ 1;
    return v7;
}
