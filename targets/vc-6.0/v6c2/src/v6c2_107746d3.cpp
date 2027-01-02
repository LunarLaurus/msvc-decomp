// 0x107746d3 OPEN flags=/O2 /Gr /Ow size=154
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1077472a to "??_C@_02GIEM@?0?5?$AA@", which the symbol map does not hold cannot be resolved
// DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=0 bytes=70
// MdPrintInstr in the debug symbols of a later release of this program.
struct OPERAND { OPERAND *next; int unk4; short unk8; unsigned short fa; };
struct TUPLE { int unk0; int f4; int unk8[4]; OPERAND *f18; OPERAND *f1c; };
extern int g_107ae02c;
extern int g_107a049c[];
extern signed char g_107a0a2c[];
int __cdecl fn_10796518(const char *, ...);
void fn_1078ca09(int);
int fn_1077483c(TUPLE *);
void fn_10774bbd(TUPLE *);
void fn_10774ef4(TUPLE *, OPERAND *, int);

void fn_107746d3(TUPLE *t)
{
    OPERAND *op;
    int count;

    fn_1078ca09(8);
    if (fn_1077483c(t))
        return;
    fn_10774bbd(t);
    count = g_107a0a2c[t->f4];
    if (count > 0) {
        op = g_107a049c[t->f4] & 0x800 ? t->f1c : t->f18;
        fn_10774ef4(t, op, op->fa & 0xfff);
        if (count > 1) {
            g_107ae02c += fn_10796518(", ");
            op = op == t->f1c ? t->f18 : op->next;
            fn_10774ef4(t, op, op->fa & 0xfff);
        }
    }
}
