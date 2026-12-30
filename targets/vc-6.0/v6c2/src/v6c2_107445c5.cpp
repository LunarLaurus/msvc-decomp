// 0x107445c5 MATCH flags=/O2 /Gr /Ow size=14
struct c2_link;
struct c2_link { c2_link *next; };

int __fastcall fn_107445c5(c2_link *list)
{
    int iVar1 = 0;

    for (; list != (c2_link *)0x0; list = list->next) {
        iVar1++;
    }
    return iVar1;
}
