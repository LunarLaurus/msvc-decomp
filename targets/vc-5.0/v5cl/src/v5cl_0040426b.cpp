// 0x0040426b MATCH flags=/O1 /MD size=342
#include <string.h>

struct Pass { char *path; char *unk4; char *name; char letter; int flags; int unk14[3]; char *extra; };
struct State { int unk0; int unk4; Pass *pass; int unkc[5]; char *temp; };

extern "C" int g_004095c4, g_004095c8, g_004095cc, g_0040964c;
extern "C" char g_004084b4[], g_00408320[], g_004084ac[];
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" char *fn_00404b70(char *, const char *);
extern "C" char *fn_00404a80(char *, const char *);
extern "C" void fn_004043c1(State *);
extern "C" void fn_00405361(int, ...);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" char **fn_00404cd1(char *, int);
extern "C" int fn_0040550d(int, Pass *, char *, char *, char **);
extern "C" void fn_004053fd(void);
extern "C" void fn_0040540a(char *);

extern "C" int fn_0040426b(State *state)
{
    char line[2048];
    char *buffer;
    char **args;
    char *path;
    char *extra;
    char *p;
    Pass *pass;
    int result;

    g_004095cc = 1;
    buffer = (char *)fn_00405495(1024);
    p = line;
    pass = state->pass;
    path = pass->path;
    extra = pass->extra;
    if (extra) {
        fn_00404b70(buffer, extra);
        p = fn_00404a80(line, buffer);
    }
    fn_00404b70(buffer, path);
    p = fn_00404a80(p, buffer);
    fn_004043c1(state);
    p = fn_00404a80(p, g_004084b4);
    p = fn_00404a80(p, state->temp);
    fn_00404a80(p, g_00408320);
    if (strlen(line) >= sizeof line)
        fn_00405361(0);
    args = fn_00404cd1(line, 0);
    if (g_004095c8)
        fn_00405069(2, g_004084ac, line);
    result = 0;
    if (!g_004095c4) {
        if (g_0040964c)
            fn_004053fd();
        if (extra)
            result = fn_0040550d(1, pass, extra, 0, args);
        else
            result = fn_0040550d(1, pass, path, pass->name, args);
        if (g_0040964c)
            fn_0040540a(path);
    }
    fn_004054b2(args);
    fn_004054b2(buffer);
    return result;
}
