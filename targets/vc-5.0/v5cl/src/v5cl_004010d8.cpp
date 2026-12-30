// 0x004010d8 MATCH flags=/O1 /MD size=31
#include <string.h>

struct Node { int unk0; int unk4; const char *text; };
struct Option { int unk0; int unk4; int unk8; unsigned char ch; };

extern "C" int fn_004010d8(Node *n, Option *o)
{
    return strchr(n->text, o->ch) != 0;
}
