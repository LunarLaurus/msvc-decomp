// 0x0040490d MATCH flags=/O1 /MD size=27
#include <stdlib.h>

extern "C" char *fn_0040490d(char *name, const char *path)
{
    _splitpath(path, 0, 0, name, 0);
    return name;
}
