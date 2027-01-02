// 0x107018e6 OPEN flags=/O2 /Gr /Ow size=22
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107018fc differs
// DISTANCE order=10 size=10 slots=0 regs_local=0 regs_eval=0 bytes=8
// GoptInvariantCodeMotionOk in the debug symbols of a later release of this program.
struct TUPLE { int unk0[7]; unsigned f1c; };
extern int g_1079f0e4;
extern int g_107ae1b8;
void fn_107018fc(int, unsigned);

void fn_107018e6(TUPLE *t)
{
    if (!g_1079f0e4)
        fn_107018fc(g_107ae1b8, t->f1c);
}
