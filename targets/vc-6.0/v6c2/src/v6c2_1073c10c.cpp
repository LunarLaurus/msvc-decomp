// 0x1073c10c OPEN flags=/O2 /Gr /Ow size=64
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1073c14c differs
// DISTANCE order=7 size=0 slots=0 regs_local=0 regs_eval=0 bytes=32
struct GROUP { int unk0[8]; short f20; short unk22; short f24; };
struct NODE { int unk0[3]; GROUP *fc; int unk10; short unk14; unsigned char f16; };
void fn_1073c14c(GROUP *);

void fn_1073c10c(NODE *node)
{
    GROUP *g = node->fc;
    int full = g->f20 == g->f24;

    if (node->f16 & 31)
        g->f24--;
    g->f20--;
    if (!full && g->f20 == g->f24)
        fn_1073c14c(g);
}
