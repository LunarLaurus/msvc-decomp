// 0x1070d67a OPEN flags=/O2 /Gr /Ow size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_operand;
struct c2_symbol;
int __fastcall fn_1070d723(unsigned int, unsigned short);
void __cdecl fn_1070d2df(unsigned int, ...);
c2_symbol *__fastcall fn_1070d752(unsigned int, unsigned short, c2_operand *, c2_operand *);
int __fastcall fn_1070d6c3(unsigned int);

c2_symbol *__fastcall fn_1070d67a(unsigned int op, unsigned short type, c2_operand *a, c2_operand *b)
{
    if (fn_1070d6c3(op) != 0) {
        return fn_1070d752(op, type, a, b);
    }
    fn_1070d2df(2, a, b);
    return (c2_symbol *)fn_1070d723(op, type);
}
