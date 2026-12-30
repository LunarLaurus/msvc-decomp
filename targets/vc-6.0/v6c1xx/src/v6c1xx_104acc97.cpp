// 0x104acc97 MATCH flags=/O2 size=57
struct c1_scope_stack;
struct c1_symbol;
struct fe_name;
extern c1_scope_stack *g_104d1534;
void __cdecl fn_104acd57(c1_symbol *, fe_name *, int, unsigned char);
void __fastcall fn_10408ca8(c1_scope_stack *);

void __cdecl fn_104acc97(unsigned int ns_type)
{
    fn_10408ca8(g_104d1534);
    if (((*(unsigned char *)(ns_type + 3) & 4) == 0) && ((*(unsigned char *)(*(int *)(ns_type + 0x14) + 6) & 1) != 0)) {
        fn_104acd57((c1_symbol *)ns_type, (fe_name *)0x0, 0, '\x01');
    }
    *(unsigned short *)(*(int *)(ns_type + 0x14) + 6) &= 0xfffd;
}
