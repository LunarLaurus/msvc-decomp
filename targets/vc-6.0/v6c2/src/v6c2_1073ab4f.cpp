// 0x1073ab4f OPEN flags=/O2 /Gr /Ow /Zp1 size=189
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; short f20; short f22; short f24; short unk26; int unk28; int unk2c; int unk30; short unk34; short f36; char f38; char f39; char f3a; };
struct S2 { int unk0; int unk4; char unk8; char f9; };
extern int g_1079f140;
extern int g_1079f148;
extern int g_1079f16c;
extern int g_1079f180;
S1 *fn_10703d33(int);
char fn_1073ac0c(S2 *);
char fn_1073ac2f(S2 *);
char fn_1073ac52(S2 *);
char fn_1073ac7a(S1 *);

S1 *fn_1073ab4f(S2 *a)
{
    S1 *v0;
    char v1;
    char v2;
    char v3;
    char v4;
    char v5;
    char v6;
    char v7;
    char v8;
    char v9;
    int v10;

    v0 = fn_10703d33(g_1079f180);
    v0->f36 = (short)g_1079f16c;
    v0->f1c = a;
    g_1079f16c += 1;
    if (a) {
        if ((a->f9 & 1)) {
            v1 = fn_1073ac0c(a);
            v2 = v0->f3a;
            v3 = v2 ^ v1;
            v4 = v3 & 1;
            v5 = v4 ^ v2;
            v0->f3a = v5;
            v6 = fn_1073ac2f(a);
            v0->f3a = ((v6 & 1) << 1) | (v5 & (-3));
            v7 = fn_1073ac52(a);
            v8 = v0->f39;
            v0->f39 = ((v8 ^ v7) & 7) ^ v8;
            v9 = fn_1073ac7a(v0);
            v0->f38 = v9;
            v0->f3a &= -5;
        } else {
            v0->f38 = 0;
        }
    } else {
        v0->f38 = 0;
    }
    v10 = g_1079f140;
    v0->f22 = 0;
    v0->f20 = 0;
    v0->f24 = 0;
    if (v10) {
        ((int (*)(S1 *))v10)(v0);
    }
    g_1079f148 += 1;
    return v0;
}
