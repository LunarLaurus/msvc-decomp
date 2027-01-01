// 0x1075bd93 OPEN flags=/O2 /Gr /Ow size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// HandleCurrUncolorable in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; char unk4; unsigned char f5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; };
struct S2 { int unk0; unsigned char f4; };
extern int g_10799034[];
extern S1 *g_1079d864;
extern int g_107ac194;
extern int g_107ac18c;
int fn_107015e7(int);
int fn_1070189b(int);
int fn_107018fc(int, int);
int fn_107023f9(int, int);
int fn_1070285f(int);
int fn_10725131(S1 *);
int fn_1072561a(S1 *, int);
int fn_10725d21(int);
int fn_1074c92b(S1 *);
struct Locals0 { unsigned char v1; int v0; int v3; };

int fn_1075bd93(S1 *p1, int p2)
{
    int v2;
    Locals0 v4;

    v4.v0 = fn_107015e7(g_10799034[p2]);
    if (!g_107ac194) {
        fn_107023f9(v4.v0, 6);
    }
    p1->f5 |= 2;
    v4.v1 = p1->f5;
    fn_107018fc(v2 = fn_1070189b(6), p1->f1c);
    if ((v4.v1 | 2) & -0x80) {
        if (p1->f0->f4 == 0xd) {
            fn_10725131(p1);
        }
        v4.v3 = g_107ac18c;
    } else {
        v4.v3 = v4.v0;
    }
    fn_1072561a(p1, v4.v3);
    fn_1070285f(v4.v0);
    if (!g_1079d864) {
        g_1079d864 = p1;
    }
    if (!(p1->f5 & 8) && fn_10725d21(p1->f38)) {
        fn_1074c92b(p1);
    }
    return v2;
}
