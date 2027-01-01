// 0x1071138e OPEN flags=/O2 /Gr /Ow size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct ENT { int unk0[4]; int f10; };
void __cdecl fn_1070d2df(int, ...);
unsigned int fn_1070d31f(int, int);
ENT *fn_1070d39c(unsigned int, int, int);
int HshLookUp(int a, int b, int c, int d)
{
    unsigned int h;
    ENT *e;
    fn_1070d2df(2, c, d);
    h = fn_1070d31f(a, b);
    e = fn_1070d39c(h, a, b);
    return e ? e->f10 : 0;
}
