// 0x0041f1a0 OPEN flags=/O2 /Gr /Ow size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; short unk10; unsigned char f12_0 : 1; unsigned char f12_1 : 1; unsigned char f12_2 : 6; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
extern unsigned short g_00497cb0;
extern int g_00497d40;
extern S1 *g_00497d6c;
extern int g_00497d74;
extern unsigned short g_00497d9c;
S1 *fn_0041f085(int, int);

short fn_0041f1a0(short p1)
{
    S1 *v0;
    short v1;

    if (!(v0 = fn_0041f085(g_00497d74, p1 & 0xffff))) {
        return g_00497cb0;
    }
    if (!v0->f12_1) {
        return g_00497cb0;
    }
    v1 = g_00497d9c;
    g_00497d6c = v0;
    g_00497d9c = p1;
    g_00497d40 = v0->f0->fc;
    return v1;
}
