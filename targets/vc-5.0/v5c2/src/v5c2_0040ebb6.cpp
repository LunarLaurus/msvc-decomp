// 0x0040ebb6 OPEN flags=/O2 /Gr /Ow size=161
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; char f4; unsigned char f5_0 : 1; unsigned char f5_1 : 7; short unk6; S1 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; S1 *f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; short unk12; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; };
extern int g_00494380[];
extern int g_00494238;
extern unsigned int g_00494240[];
extern int g_00494350[];
extern S1 *g_00493230;
S1 *fn_00401000(int, int);
int fn_00401863(int);
int fn_0040189f(int, int);
int fn_004019df(int, int);
int fn_0040ec57(S1 *);

S1 *fn_0040ebb6(S2 *p1)
{
    int v9;
    int v6;
    S1 *v2;

    if (p1->f34 != 0) {
        p1 = p1->f34;
        goto L10711916;
    }
L10711916:
    if ((v2 = g_00493230) != 0) {
        g_00493230 = v2->f2c;
        goto L1071193f;
    }
    (v2 = fn_00401000(4, 0x44))->f1c = g_00494238;
    g_00494238++;
L1071193f:
    v2->f8 = v2;
    v2->f4 = 2;
    v2->f0 = p1;
    v2->f20 = v6 = fn_00401863(6);
    v2->f5_0 = 1;
    fn_004019df(v6, g_00494380[v9 = g_00494350[p1->f10 >> 0xc]]);
    fn_0040189f(g_00494240[v9], v2->f1c);
    fn_0040ec57(v2);
    return v2;
}
