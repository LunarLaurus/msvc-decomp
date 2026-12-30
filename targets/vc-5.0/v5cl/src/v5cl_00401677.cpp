// 0x00401677 MATCH flags=/O1 /MD size=204
#include <string.h>

struct Option { int unk0[3]; char *name; char *value; };

extern "C" char g_00406200[];

extern "C" int fn_00401677(Option *a, Option *b)
{
    int n;
    int m;

    if (strcmp(a->name, g_00406200) != 0 && strcmp(b->name, g_00406200) != 0 && strcmp(a->name, b->name) != 0)
        return 0;
    if (!a->value)
        return !b->value || strcmp(b->value, g_00406200) == 0;
    if (!b->value)
        return strcmp(a->value, g_00406200) == 0;
    n = strlen(a->value);
    m = strlen(b->value);
    if (n >= 1 && a->value[n - 1] == '?')
        return strncmp(a->value, b->value, n - 1) == 0;
    if (m >= 1 && b->value[m - 1] == '?')
        return strncmp(a->value, b->value, m - 1) == 0;
    return strcmp(a->value, b->value) == 0;
}
