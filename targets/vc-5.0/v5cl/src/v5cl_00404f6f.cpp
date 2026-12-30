// 0x00404f6f MATCH flags=/O1 /MD size=107
#include <io.h>
#include <string.h>

struct Suffix { char *text; int unk4; };
struct State { int unk0[8]; char *base; };

extern "C" State *g_00409020;
extern "C" Suffix g_00406300[];
extern "C" char g_004084ec[];
extern "C" void fn_00405361(int, ...);
extern "C" char *fn_00404587(char *, const char *, State *);

extern "C" void fn_00404f6f(int i)
{
    char path[1024];

    if (strlen(g_00409020->base) + 10 >= sizeof path)
        fn_00405361(0);
    fn_00404587(path, g_004084ec, g_00409020);
    strcat(path, g_00406300[i].text);
    _unlink(path);
}
