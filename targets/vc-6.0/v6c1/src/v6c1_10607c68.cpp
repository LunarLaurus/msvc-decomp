// 0x10607c68 OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_declaration;
struct c1_specifier_words;
struct c1_sym_link;
struct c1_symbol;
struct c1_symbol_cell;
union c1_symbol_x28;
struct c1_symbol_x28_bytes;
union c1_symbol_x2c;
struct c1_tag_symbol;
struct c1_type;
struct c1_type_declarator;
struct fe_function_record;
struct fe_name;
struct c1_sym_link { fe_name *name; c1_sym_link *next; unsigned int position; c1_type *type; };
struct c1_symbol_x28_bytes { unsigned char bit_position; unsigned char depth; unsigned short unk2a; };
union c1_symbol_x28 { c1_symbol_x28_bytes bytes; fe_function_record *function; int value; };
struct c1_symbol_cell { c1_symbol *sym; c1_symbol_cell *next; };
union c1_symbol_x2c { c1_symbol_cell *references; c1_symbol *debug_object; unsigned char function_flags; };
struct c1_symbol { unsigned char kind; unsigned char flags1; unsigned char flags2; unsigned char flags3; unsigned char flags4; unsigned char flags5; unsigned short scope_index; fe_name *name; c1_sym_link *next; unsigned int position; c1_type *type; unsigned int key_ref; unsigned int entity; unsigned char storage; unsigned char flags21; unsigned char flags22; unsigned char flags23; void *detail; c1_symbol_x28 x28; c1_symbol_x2c x2c; unsigned short tag_alignment; unsigned short unk32; void *tag_members; };
struct c1_specifier_words { unsigned char storage; unsigned char inlining; unsigned char declspec; unsigned char allocate; void *segment; unsigned char flags8; unsigned char pad09 [3]; };
struct c1_type_declarator { c1_type *base; c1_type *first; c1_type *last; unsigned int modifiers; unsigned int modifiers2; unsigned char flags14; unsigned char pad15 [3]; void *params; c1_specifier_words spec; c1_symbol *sym; c1_type *type; unsigned char flags30; unsigned char pad31 [3]; void *name; };
struct c1_tag_symbol { unsigned char kind; unsigned char flags1; unsigned char flags2; unsigned char flags3; unsigned char flags4; unsigned char flags5; unsigned short scope_index; fe_name *name; c1_sym_link *next; unsigned int position; c1_type *type; unsigned int key_ref; unsigned int entity; unsigned char storage; unsigned char flags21; unsigned char flags22; unsigned char flags23; void *detail; int size; unsigned int debug_index; unsigned short alignment; unsigned short unk32; void *members; };
struct c1_declaration { void *name; c1_type_declarator *declarator; c1_type *type; c1_specifier_words spec; int position; c1_tag_symbol *owner; c1_symbol *sym; int context; unsigned short tag_kind; unsigned char width; unsigned char unk2b; unsigned char flags2c; unsigned char flags2d; unsigned char flags2e; unsigned char flags2f; c1_symbol * fn_10607c68 (c1_symbol *); char fn_1060875b (c1_symbol *); void fn_106089a2 (c1_symbol *); c1_symbol * fn_10606c5a (int); };
void __cdecl fn_1064244b (short, ...);
extern unsigned char g_106691b9;
extern unsigned char g_1065db4c;

c1_symbol *c1_declaration::fn_10607c68(c1_symbol *sym)
{
    char cVar1;
    c1_symbol *pcVar2;

    if (sym == (c1_symbol *)0x0) {
        return (c1_symbol *)0x0;
    }
    if ((g_1065db4c != 0) && ((sym->storage & 7) == 7) && ((this->spec.storage & 7) == 7) && (sym->type == this->type)) {
        return sym;
    }
    if (g_106691b9 == 0) {
        cVar1 = ((c1_declaration *)this)->fn_1060875b(sym);
        if (cVar1 == 0) {
            ((c1_declaration *)this)->fn_106089a2(sym);
            return sym;
        }
    } else if (((sym->storage & 7) == 1) && ((this->spec.storage & 7) == 1)) {
        cVar1 = ((c1_declaration *)this)->fn_1060875b(sym);
        if (cVar1 == 0) {
            return sym;
        }
    } else {
        cVar1 = ((c1_declaration *)this)->fn_1060875b(sym);
        if (cVar1 == 0) {
            pcVar2 = this->sym;
            if (pcVar2 == (c1_symbol *)0x0) {
                pcVar2 = (c1_symbol *)((c1_declaration *)this)->fn_10606c5a(3);
            }
            fn_1064244b(0x56, pcVar2);
        }
    }
    this->flags2c = this->flags2c | 0x40;
    pcVar2 = (c1_symbol *)((c1_declaration *)this)->fn_10606c5a(-1);
    return pcVar2;
}
