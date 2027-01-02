// 0x1070285f OPEN flags=/O2 /Gr /Ow size=72
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107027ee is the counterpart of code that also equals 0x1...
// DISTANCE order=21 size=72 slots=0 regs_local=0 regs_eval=0 bytes=52
// OPEN: the program repeats 1 instruction of a shared ending that this source holds once
// SbvFreeList in the debug symbols of a later release of this program.
struct NODE { int unk0; NODE *next; };
struct BV { NODE *head; unsigned char pool; char unk5[3]; unsigned count : 24; unsigned rest : 8; };
extern NODE *g_107ac420[];
extern NODE *g_107ac460[];
extern BV *g_107ac4a0[];
extern BV *g_107ac4e0[];

__inline void ReturnList(BV *bv)
{
    NODE *node;
    int pool;

    if (bv->head) {
        pool = bv->pool;
        if (g_107ac420[pool])
            g_107ac460[pool]->next = bv->head;
        else
            g_107ac420[pool] = bv->head;
        for (node = bv->head; node; node = node->next) {
            if (!node->next) {
                g_107ac460[pool] = node;
                break;
            }
        }
        bv->head = 0;
    }
}

__inline void ReturnVector(BV *bv)
{
    int pool = bv->pool;

    if (g_107ac4a0[pool])
        g_107ac4e0[pool]->head = (NODE *)bv;
    else
        g_107ac4a0[pool] = bv;
    g_107ac4e0[pool] = bv;
    bv->head = 0;
    bv->count = 0;
}

void fn_1070285f(BV *bv)
{
    if (bv) {
        ReturnList(bv);
        ReturnVector(bv);
    }
}
