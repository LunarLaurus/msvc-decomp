// 0x004010f7 MATCH flags=/O1 /MD size=33
#include <string.h>
struct Node { int unk0; int unk4; const char *text; };
extern "C" int fn_004010f7(Node *n, const char *set)
{
    char *p = strpbrk(n->text, set);
    unsigned char c;
    if (!p)
        c = 0;
    else
        c = *p;
    return c;
}
