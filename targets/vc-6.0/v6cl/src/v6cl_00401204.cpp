// 0x00401204 MATCH flags=/O1 /MD size=29
#include <string.h>

struct Node { int unk0; int unk4; const char *text; };

extern "C" char fn_00401204(Node *n, const char *set)
{
    char *p = strpbrk(n->text, set);
    if (!p)
        return 0;
    return *p;
}
