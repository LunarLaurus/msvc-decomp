// 0x0040ca7b OPEN flags=/O2 /Gr /Ow size=47
// OPEN: ported from the VC6.0 match. DISTANCE order=10 size=1 slots=0 regs_local=0 regs_eval=0 bytes=30.
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; S1 *f14; int unk18[12]; int f48; };
extern S1 *g_0049721c;
void fn_0040220a(S1 *);
void fn_0040ca7b(S1 *a)
{
    if (a == g_0049721c) {
        g_0049721c = 0;
    }
    if (a->f4 == 0x131 && a->f14 != 0) {
        a->f14->f48 = 0;
    }
    fn_0040220a(a);
}
