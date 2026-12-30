// 0x00412765 OPEN flags=/O2 /Gr /Ow size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; unsigned char f8; };
int fn_004133d5(S1 *);
int fn_0041d1d7(S2 *);

int fn_00412765(S1 *p1)
{
    return (p1->f4 != 0x14b) && !((p1->f4 == 0x145) || (fn_004133d5(p1) != 0)) ? (p1->f4 == 0x146) && (p1->f18->f8 == 7) ? fn_0041d1d7(p1->f18) : 0 : p1->fa_0 * 8 - 8;
}
