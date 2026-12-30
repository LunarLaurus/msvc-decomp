// 0x00401780 MATCH flags=/O1 /MD size=22
struct Node { int unk0; Node *next; };

extern "C" void fn_00401780(Node **list, Node *n)
{
    while (*list)
        list = &(*list)->next;
    *list = n;
}
