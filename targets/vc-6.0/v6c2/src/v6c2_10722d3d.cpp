// 0x10722d3d OPEN flags=/O2 /Gr /Ow size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct Tuple { Tuple *next; int opcode; unsigned char kind; unsigned char f9; unsigned char cc; unsigned char unk0b; int unk0c[5]; unsigned char f20; };
extern unsigned char g_107a0334[];
int SzoUnsignedCC(Tuple *t)
{
    unsigned char cc;
    switch (t->kind) {
    case 0x10:
        cc = t->f20;
        break;
    case 0x11:
        cc = t->cc;
        break;
    }
    return cc == g_107a0334[cc];
}
