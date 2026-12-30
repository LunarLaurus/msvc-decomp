// 0x0041ff45 OPEN flags=/O2 /Gr /Ow /Zp1 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; char unk30; char f31; };
struct S2 { S2 *f0; S1 *f4; };
extern int g_00490b78;
extern int g_00495f1c;
extern S2 *g_00497458;
int fn_00486bbd(S1 *);
S2 *fn_00401000(int, int);

void fn_0041ff45(S1 *a)
{
    int v0;
    char v1;
    S2 *v2;

    if (g_00490b78) {
        v0 = g_00495f1c;
        if (a->f20 != v0) {
            if (v0) {
                fn_00486bbd(a);
            }
        }
    }
    v1 = a->f31;
    if (!(v1 & 5)) {
        a->f31 = v1 | 4;
        v2 = fn_00401000(1, 8);
        v2->f4 = a;
        v2->f0 = g_00497458;
        g_00497458 = v2;
    }
}
