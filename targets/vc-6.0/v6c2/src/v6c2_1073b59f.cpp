// 0x1073b59f OPEN flags=/O2 /Gr /Ow size=131
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1073b5cf differs
// DISTANCE order=35 size=51 slots=0 regs_local=0 regs_eval=0 bytes=46
// DagMakeControlPoint in the debug symbols of a later release of this program.
struct NODE { NODE *next; int unk4[2]; int fc; char unk10[42]; unsigned char f3a; };
extern NODE *g_1079f14c;
void fn_1073b123(NODE *, NODE *, int);
void fn_1073b622();
void fn_1073b5cf();

void fn_1073b59f(NODE *node)
{
    NODE *n;

    for (n = g_1079f14c; n; n = n->next) {
        if (!n->fc && n != node)
            fn_1073b123(n, node, 0x80000);
    }
    node->f3a |= 8;
    g_1079f14c = node;
    fn_1073b622();
    fn_1073b5cf();
}
