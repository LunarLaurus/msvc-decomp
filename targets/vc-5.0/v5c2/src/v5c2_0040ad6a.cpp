// 0x0040ad6a OPEN flags=/O2 /Gr /Ow /Zp1 size=154
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S1 *f0; int f4; short f8; short unka; int fc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; int unk1c; int unk20; int unk24; int unk28; S2 *f2c; };
extern S1 *g_0048f8a0[];
extern S2 *g_0048fa94;
extern int g_0048fa98;
extern int g_0048fa9c;
S1 *fn_00401000(int, int);
S2 *fn_0040ae04(int);
int fn_0040ae30(void);

S1 *fn_0040ad6a(int a, int b, short c)
{
    S1 *v0;
    int v1;
    S2 *v2;

    v0 = fn_00401000(0xe, 0x18);
    if (b != 0x151) {
        v1 = c & 0xffff;
    } else {
        v1 = 0x8000;
    }
    v2 = fn_0040ae04(v1);
    v0->f10 = v2;
    v0->f4 = b;
    v2->f18 = v0;
    v0->f8 = c;
    v0->fc = fn_0040ae30();
    v0->f0 = g_0048f8a0[a];
    g_0048f8a0[a] = v0;
    g_0048fa9c++;
    if (b == 0x122) {
        v2->f2c = g_0048fa94;
        g_0048fa94 = v2;
        g_0048fa98++;
    }
    return v0;
}
