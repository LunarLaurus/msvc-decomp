// 0x0041ddcb OPEN flags=/O2 /Gr /Ow size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; char f18; };
struct S2 { int unk0[12]; short unk30; unsigned char f32; };

unsigned int fn_0041ddcb(S1 *p1, int p2)
{
    return p1->f8 > 0 ? p1->f8 > 2 ? p1->f8 != 7 ? 0 : p1->f18 == *(int *)((char *)p1 + 24) : (p1->f14->f32 >> 1) & 1 : 0;
}
