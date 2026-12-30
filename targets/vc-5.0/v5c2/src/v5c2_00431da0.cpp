// 0x00431da0 OPEN flags=/O2 /Gr /Ow /Zp1 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; char unk38; char f39; };
struct S2 { int unk0; int f4; };
extern int g_00493084;
extern int g_004930e8[];
int fn_00431df4(S1 *);

int fn_00431da0(S1 *a)
{
    char v0;
    int v1;
    int v2;
    int v3;

    v0 = a->f39;
    v1 = ((unsigned char)v0) & 7;
    v2 = fn_00431df4(a);
    if (a->f1c->f4 == 0x46) {
        g_00493084 = 2;
    }
    v3 = v1 * 3;
    if (g_004930e8[v3] < 0) {
        g_004930e8[v3] = 0;
    }
    g_004930e8[v3] += v2;
    return v2;
}
