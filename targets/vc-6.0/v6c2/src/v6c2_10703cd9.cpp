// 0x10703cd9 OPEN flags=/O2 /Gr /Ow size=3
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10703cdc differs
// DISTANCE order=9 size=13 slots=0 regs_local=0 regs_eval=0 bytes=0
// GrDeleteEdge in the debug symbols of a later release of this program.
struct EDGE;
struct GRAPH;
struct FUNC { int unk0[2]; GRAPH *f8; };
void fn_10703cdc(GRAPH *, EDGE *);

void fn_10703cd9(FUNC *func, EDGE *edge)
{
    fn_10703cdc(func->f8, edge);
}
