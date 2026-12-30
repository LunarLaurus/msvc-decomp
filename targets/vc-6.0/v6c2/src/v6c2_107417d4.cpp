// 0x107417d4 OPEN flags=/O2 /Gr /Ow /Zp1 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; char unk30; char f31; };
struct S2 { S2 *f0; S1 *f4; };
extern S2 *g_107992f8;
extern int g_107ac064;
extern int g_107ac378;
int fn_107840d8(S1 *);
S2 *fn_10701011(int, int);

void fn_107417d4(S1 *a)
{
    int v0;
    char v1;
    S2 *v2;

    if (g_107ac064) {
        v0 = g_107ac378;
        if (a->f20 != v0) {
            if (v0) {
                fn_107840d8(a);
            }
        }
    }
    v1 = a->f31;
    if (!(v1 & 5)) {
        a->f31 = v1 | 4;
        v2 = fn_10701011(1, 8);
        v2->f4 = a;
        v2->f0 = g_107992f8;
        g_107992f8 = v2;
    }
}
