// 0x00404cf8 MATCH flags=/O1 /MD size=332
#include <string.h>

struct Pass { char *path; char *unk4; char *name; char letter; int flags; int unk14[3]; char *extra; };
struct State { int unk0; int unk4; Pass *pass; int unkc[5]; char *temp; };

extern "C" int g_0040b638, g_0040b63c, g_0040b644, g_0040b6c4;
extern "C" char g_00409a04[], g_0040982c[], g_004099fc[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_004055ed(char *, const char *);
extern "C" char *fn_00405503(char *, const char *);
extern "C" void fn_00404e44(State *);
extern "C" void fn_00405e70(int, ...);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" char **fn_004057bb(char *, int);
extern "C" int fn_00406009(int, Pass *, char *, char *, char **);
extern "C" void fn_00405eff(void);
extern "C" void fn_00405f0c(char *);

extern "C" int fn_00404cf8(State *state)
{
    char line[2048];
    char *buffer;
    char **args;
    char *path;
    char *extra;
    char *p;
    Pass *pass;
    int result;

    g_0040b644 = 1;
    buffer = (char *)fn_00405f91(1024);
    p = line;
    pass = state->pass;
    path = pass->path;
    extra = pass->extra;
    if (extra) {
        fn_004055ed(buffer, extra);
        p = fn_00405503(line, buffer);
    }
    fn_004055ed(buffer, path);
    p = fn_00405503(p, buffer);
    fn_00404e44(state);
    p = fn_00405503(p, g_00409a04);
    p = fn_00405503(p, state->temp);
    fn_00405503(p, g_0040982c);
    if (strlen(line) >= sizeof line)
        fn_00405e70(0);
    args = fn_004057bb(line, 0);
    if (g_0040b63c)
        fn_00405b55(2, g_004099fc, line);
    result = 0;
    if (!g_0040b638) {
        if (g_0040b6c4)
            fn_00405eff();
        if (extra)
            result = fn_00406009(1, pass, extra, 0, args);
        else
            result = fn_00406009(1, pass, path, pass->name, args);
        if (g_0040b6c4)
            fn_00405f0c(path);
    }
    fn_00405fae(args);
    fn_00405fae(buffer);
    return result;
}
