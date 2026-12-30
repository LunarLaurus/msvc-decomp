// 0x0044bb97 OPEN flags=/O2 /Gr /Ow size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_fe_symbol;
struct c2_scope_table;
struct c2_scope_table { c2_scope_table *parent; c2_fe_symbol *buckets [1024]; };
c2_fe_symbol *__fastcall fn_0044bbd2 (void *, unsigned short, int, short, int, unsigned char, unsigned int);
extern c2_scope_table *g_00490b70;
extern c2_scope_table g_0048fb68;

c2_fe_symbol *__fastcall fn_0044bb97(unsigned short cls, int a, short kind, int arena, unsigned char f, unsigned int attrs)
{
    c2_fe_symbol *pcVar1;
    c2_scope_table *scope;

    scope = g_00490b70;
    if (arena == 0) {
        scope = &g_0048fb68;
    }
    pcVar1 = fn_0044bbd2((void *)scope, cls, a, kind, arena, f, attrs);
    return pcVar1;
}
