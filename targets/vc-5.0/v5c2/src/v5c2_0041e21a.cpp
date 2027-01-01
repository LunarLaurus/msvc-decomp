// 0x0041e21a OPEN flags=/O2 /Gr /Ow size=88
// OPEN: ported from the VC6.0 match. DISTANCE order=18 size=8 slots=0 regs_local=6 regs_eval=0 bytes=55.
struct S1 { int unk0; S1 *f4; };
struct S2 { S1 *f0; S1 *f4; };
struct S3 { int unk0; int unk4; S2 *f8; };
extern int g_00491020;
int fn_00401863(int);
void fn_0041938a(S1 *);
void fn_00401ae3(int);
void fn_0041940c(S1 *, S1 *);
void fn_00419683(S1 *, S1 *);
__inline void DoRange(S1 *b, S1 *c)
{
    S1 *p;
    S1 *e;
    g_00491020 = fn_00401863(6);
    e = b->f4;
    for (p = c; p != e; p = p->f4) {
        fn_0041938a(p);
    }
    fn_00401ae3(g_00491020);
    fn_0041940c(b, c);
    fn_00419683(b, c);
}
void fn_0041e21a(S3 *a)
{
    DoRange(a->f8->f0, a->f8->f4);
}
