// 0x00405a62 MATCH flags=/O1 /MD size=104
#include <io.h>
#include <string.h>

struct Suffix { char *text; int unk4; };
struct State { int unk0[8]; char *base; };

extern "C" State *g_0040b020;
extern "C" Suffix g_00407510[];
extern "C" char g_00409a34[];
extern "C" void fn_00405e70(int, ...);
extern "C" char *fn_00404ffa(char *, const char *, State *);

extern "C" void fn_00405a62(int i)
{
    char path[1024];

    if (strlen(g_0040b020->base) + 10 >= sizeof path)
        fn_00405e70(0);
    fn_00404ffa(path, g_00409a34, g_0040b020);
    strcat(path, g_00407510[i].text);
    _unlink(path);
}
