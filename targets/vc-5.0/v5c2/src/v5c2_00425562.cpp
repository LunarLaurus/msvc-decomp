// 0x00425562 OPEN flags=/O2 /Gr /Ow /Zp1 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18[20]; short unk68; unsigned int f6a_0 : 6; unsigned int f6a_6 : 1; unsigned int f6a_7 : 1; unsigned int f6a_8 : 1; unsigned int f6a_9 : 1; unsigned int f6a_10 : 22; };

int fn_00425562(S1 *p1, int p2)
{
    return p1->f6a_6 && (p2 || p1->f6a_7) ? !((0x1400 & p1->f14) || p1->f6a_9) : 0;
}
