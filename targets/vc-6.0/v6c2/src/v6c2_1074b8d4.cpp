// 0x1074b8d4 OPEN flags=/O2 /Gr /Ow size=226
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FactMergeFact in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; short unk10; unsigned char f12; };
S2 *fn_10706dd4(int, short, int, int, unsigned __int64);
int fn_1070782e(S2 *);
int fn_107089b8(S2 *, int);
S2 *fn_1070b338(int, short, int, int, unsigned __int64);
int fn_1070ba3f(S1 *, S2 *);
int fn_1074b9b6(S2 *, S2 *, int);
int fn_1074ba3f(S2 *, int, int, int);

void fn_1074b8d4(S1 *p1, S2 *p2, S2 *p3, int p4, int p5)
{
    int v7;
    S2 *v10;
    int v2;
    int v1;
    S2 *v4;
    int v5;
    int v6;
    unsigned short v3;
    int v0 = fn_1074b9b6(p2, p3, p4);

    fn_1070ba3f(p1, p2);
    fn_1070ba3f(p1, p3);
    v1 = p4;
    v7 = fn_1074ba3f(p2, v0, p4, p5);
    v2 = fn_1074ba3f(p3, v0, v1, p5);
    v3 = p1->fa;
    p4 = v7;
    p3 = v4 = p1->f4 == 0x17d ? fn_10706dd4(0x17d, v3, p4, v2, 0) : fn_1070b338(p1->f4, v3, p4, v2, 0);
    fn_1070782e(v4);
    p3->f12 = 2;
    v5 = fn_107089b8(p3, 0);
    if ((v1 == 0x171) || (v1 == 0x177)) {
        v10 = fn_1070b338(v1, v3, v5, v0, 0);
    } else {
        v6 = v0;
        v10 = fn_1070b338(v1, v3, v6, v0 = v5, 0);
    }
    fn_1070782e(v10);
    v10->f12 = 2;
    v10->f0 = p1->f18;
    p1->f18 = v10;
}
