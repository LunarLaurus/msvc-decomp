// 0x1070c2fd OPEN flags=/O2 /Gr /Ow size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_link;
struct c2_link { c2_link *next; };

c2_link *__fastcall fn_1070c2fd(c2_link *list, c2_link *target)
{
    c2_link *pcVar1 = (c2_link *)0x0;

    for (; (list != (c2_link *)0x0) && (list != target); list = list->next) {
        pcVar1 = list;
    }
    return pcVar1;
}
