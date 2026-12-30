// 0x00401664 MATCH flags=/O1 /MD size=19
struct Node { Node *next; };
extern "C" void fn_00401664(Node *list, Node *n)
{
    Node *p = list;
    do
        list = p;
    while ((p = list->next) != 0);
    list->next = n;
}
