// 0x1078426c OPEN flags=/O2 /Gr /Ow size=58
// OPEN: ported from the VC5.0 match. DISTANCE order=12 size=6 slots=0 regs_local=1 regs_eval=0 bytes=11.
struct S1 { S1 *f0; int f4; };
struct S3 { int unk0; int unk4; S1 *f8; };
#pragma pack(1)
struct S2 { char unk0[0x57]; S3 *f57; };
#pragma pack()
struct S4 { char unk0[16]; short unk10; unsigned char f12; };
extern S2 *g_107ac378;
extern int g_107ac644;
S1 *fn_10701011(int, int);
S4 *fn_10740a40(int, int);
__inline void Mark(int a)
{
    fn_10740a40(g_107ac644, a)->f12 |= 0x10;
}
void fn_1078426c(int a)
{
    S1 *v0 = fn_10701011(0, 8);
    v0->f4 = a;
    v0->f0 = g_107ac378->f57->f8;
    g_107ac378->f57->f8 = v0;
    Mark(a);
}
