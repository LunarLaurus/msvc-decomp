// 0x004440ef MATCH flags=/O2 /Gr /Ow size=15
struct c2_link;
struct c2_link { c2_link *next; };

c2_link *__fastcall fn_004440ef(c2_link *list)
{
    c2_link *pcVar1 = (c2_link *)0x0;

    for (; list != (c2_link *)0x0; list = list->next) {
        pcVar1 = list;
    }
    return pcVar1;
}
