// 0x10409200 OPEN flags=/O2 size=212
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_class_instance_cell;
struct c1_class_record;
struct c1_node;
struct c1_sym_list;
struct c1_symbol;
struct c1_symbol_data_tail;
union c1_symbol_detail;
struct c1_symbol_fn_tail;
struct c1_symbol_halves;
union c1_symbol_tail;
struct c1_symbol_vector;
union c1_symbol_x28;
struct c1_symbol_x28_bytes;
struct c1_symtab;
struct c1_tmpl_work_item;
struct c1_tmpl_work_queue;
struct c1_token_chunk;
struct c1_token_reader;
struct c1_token_source_frame;
struct c1_type;
struct c1_vbase_vector;
struct c1_vtable_vector;
struct c1xx_function_record;
struct c1xx_lex_source_stream;
struct c1xx_lex_source_stream_vtbl;
struct c1xx_token;
struct c1xx_token_cursor;
struct c1xx_token_stream;
struct c1xx_token_stream_vtbl;
struct fe_macro;
struct fe_name;
struct fe_name { fe_name *next; char *text; unsigned int flags; fe_macro *macro; unsigned char token_kind; unsigned char keyword_class; unsigned char pad12 [2]; };
struct c1_class_record { unsigned int size; unsigned int members_end; c1_vtable_vector *vftables; c1_vtable_vector *vbtables; c1_vbase_vector *vbases; c1_symbol *vfptr_member; c1_symbol_vector *conversion_functions; short *repeated_conversion_types; unsigned int member_count; void **sorted_members; unsigned int gm_name_index; unsigned short scope_index; unsigned short pad2e; int vbptr_offset; unsigned int debug_index; unsigned short unk38; unsigned char layout_flags3a; unsigned char layout_flags3b; unsigned char layout_flags3c; unsigned char pm_model; unsigned char flags3e; unsigned char flags3f; unsigned char flags40; unsigned char implicit_state41; unsigned char implicit_state42; unsigned char implicit_state43; unsigned char implicit_state44; unsigned char implicit_state45; unsigned short pad46; };
struct c1_symbol_halves { unsigned short lo; unsigned short hi; };
union c1_symbol_detail { c1_class_record *cls; void *ptr; int value; c1_symbol_halves halves; fe_name *segment_class; };
struct c1_symbol_x28_bytes { unsigned char bit_position; unsigned char depth; unsigned short unk2a; };
union c1_symbol_x28 { c1_sym_list *members; c1_symtab *enumerators; c1_symbol_x28_bytes bytes; unsigned short block_number; };
struct c1_symbol_fn_tail { unsigned short unk2c; unsigned char special_kind; unsigned char op_token; c1xx_function_record *record; unsigned int flags; };
struct c1_symbol_data_tail { unsigned int value_lo; unsigned int value_hi; void *dependents; };
union c1_symbol_tail { c1_symbol_fn_tail fn; c1_symbol_data_tail data; c1_node *tparam_value; c1_symbol *seg_helper; };
struct c1_symbol { unsigned char kind; unsigned char flags1; unsigned char flags2; unsigned char flags3; unsigned char flags4; unsigned char flags5; unsigned short scope_index; fe_name *name; c1_symbol *next; unsigned int position; c1_type *type; unsigned int key_ref; unsigned int entity; unsigned char storage; unsigned char flags21; unsigned char flags22; unsigned char flags23; c1_symbol_detail detail; c1_symbol_x28 x28; c1_symbol_tail tail; };
struct c1_class_instance_cell { c1_symbol *instance; void *bodies; c1_class_instance_cell *next; };
struct c1_tmpl_work_item { void *vtbl; c1_symbol *sym; unsigned char armed; unsigned char pad09 [3]; c1_tmpl_work_item *next; };
struct c1_tmpl_work_queue { c1_tmpl_work_item *first; c1_tmpl_work_item *last; unsigned char armed; unsigned char pad09 [3]; };
struct c1_token_reader { int position; c1_token_source_frame *top; void fn_104300e9 (c1xx_token_stream *, int, int, void *, int *); };
struct c1_token_chunk { c1_token_chunk *next; c1xx_token *slots [31]; };
struct c1xx_token_cursor { c1_token_chunk *chunk; int index; int arena; };
struct c1xx_lex_source_stream { c1xx_lex_source_stream_vtbl *vtbl; int start_position; int position; c1xx_token_cursor first; c1xx_token_cursor read; c1xx_token_cursor write; int arena; unsigned char flags; unsigned char pad35 [3]; int pushed_count; c1xx_token *pushed [5]; };
struct c1xx_token_stream_vtbl { int (* next) (c1xx_token_stream *); char * (* peek) (c1xx_token_stream *); void (* unget) (c1xx_token_stream *, char *); void (* append) (c1xx_token_stream *, int); int (* at_end) (void); void (* start) (c1xx_token_stream *); c1xx_lex_source_stream * (* scalar_deleting_dtor) (c1xx_lex_source_stream *, unsigned char); };
struct c1xx_token_stream { c1xx_token_stream_vtbl *vtbl; int start_position; int position; c1xx_token_cursor first; c1xx_token_cursor read; c1xx_token_cursor write; int arena; unsigned char flags; unsigned char pad35 [3]; };
extern c1_class_instance_cell **g_104d15bc;
extern char g_104d20f6;
extern c1_tmpl_work_queue *g_104d1610;
extern int g_104d4700;
extern c1_token_reader g_104d46b0 [10];
void __fastcall fn_104431a8 (c1_tmpl_work_item * *);

char __cdecl fn_10409200(void)
{
    int iVar1;
    bool bVar2;
    bool bVar3;
    bool bVar4;
    int *piVar5;
    c1_class_instance_cell *pcVar6;

    if ((g_104d1610 == (c1_tmpl_work_queue *)0x0) || (g_104d1610->armed == 0)) {
        return 0;
    }
    if (g_104d15bc != (c1_class_instance_cell **)0x0) {
        pcVar6 = *g_104d15bc;
        bVar4 = 0;
        if (pcVar6 != (c1_class_instance_cell *)0x0) {
            do {
                piVar5 = (int *)pcVar6->bodies;
                if (((pcVar6->instance->detail.cls->flags3e & 0x10) == 0) && (g_104d20f6 == 0)) {
                    bVar2 = 0;
                } else {
                    bVar2 = 1;
                }
                bVar3 = 0;
                if (piVar5 != (int *)0x0) {
                    do {
                        iVar1 = *piVar5;
                        if (((*(unsigned char *)(iVar1 + 2) & 4) == 0) && (((*(unsigned char *)(iVar1 + 0x18) & 3) != 0) || ((*(unsigned char *)(iVar1 + 0x21) & 2) != 0) || bVar2)) {
                            ((c1_token_reader *)g_104d46b0)->fn_104300e9((c1xx_token_stream *)piVar5[1], 0, 1, (void *)0x0, &g_104d4700);
                            bVar3 = 1;
                        }
                        piVar5 = (int *)piVar5[2];
                    } while (piVar5 != (int *)0x0);
                    if (bVar3) {
                        bVar4 = 1;
                    }
                }
                pcVar6 = pcVar6->next;
            } while (pcVar6 != (c1_class_instance_cell *)0x0);
            if (bVar4) {
                return '\x01';
            }
        }
    }
    fn_104431a8((c1_tmpl_work_item **)&g_104d1610->first);
    g_104d1610 = (c1_tmpl_work_queue *)0x0;
    return '\x01';
}
