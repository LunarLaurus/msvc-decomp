// 0x00405399 MATCH flags=/O1 /MD size=27
#include <stdlib.h>

extern "C" char *fn_00405399(char *name, const char *path)
{
    _splitpath(path, 0, 0, name, 0);
    return name;
}
