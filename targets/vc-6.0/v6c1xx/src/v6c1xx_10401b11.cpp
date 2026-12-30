// 0x10401b11 OPEN flags=/O2 size=132
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; char unk1d; short unk1e; int unk20[10]; int f48; int fn_10401b11(S2 *); };
struct S2 { unsigned char f0; char unk1; unsigned short f2; };
extern int g_104d1620;
extern int g_104d163c;
extern int g_104d1640;
extern int g_104d1644;
extern unsigned char g_104d1d04;
extern unsigned char g_104d1d18;
extern int g_104d1d38;
int fn_1040e7e1(int, int, int, int);

int S1::fn_10401b11(S2 *p1)
{
    if ((bool)((p1->f2 >> 15) & 1)) {
        if (!((g_104d1d04 == 0) && !g_104d1d18)) {
            fn_1040e7e1(2, 0x60, 0x25, 0x6a);
        }
        return 1;
    }
    if ((p1->f0 & 0x8f) == 0x85) {
        if ((this->f1c_0 == 3) || (this->f48 == g_104d163c) || (this->f48 == g_104d1620) || ((this->f48 == g_104d1640) || (this->f48 == g_104d1644))) {
            goto L10401b64;
        }
        do {
            return 6;
L10401b64:
            ;
        } while (p1 != this->f4);
    }
    return g_104d1d04 != 0 ? 3 : g_104d1d38 != 0 ? 5 : (g_104d1d18 != 0) + 1;
}
