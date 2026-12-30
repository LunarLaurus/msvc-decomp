// 0x10744d39 OPEN flags=/O2 /Gr /Ow size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; unsigned int f14; int f18; };
extern int g_1079f11c;
int fn_10706410(int, int);
int fn_10706fe1(int, int);

void fn_10744d39(S1 *a, unsigned int b)
{

    if (((b) & 2)) {
        g_1079f11c = 1;
    }
    fn_10706410(a->f10, a->f18);
    fn_10706fe1(((((b) & 1)) ? a->f10 : a->f14), a->f18);
    g_1079f11c = 0;
}
