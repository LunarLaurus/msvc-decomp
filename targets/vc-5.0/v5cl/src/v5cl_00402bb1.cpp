// 0x00402bb1 OPEN flags=/O1 /MD size=123
// OPEN: byte 1 (address 0x00402bb2) differs.
struct Option;
struct State { Option *a; };
extern "C" State *g_00409020;
extern "C" char g_0040629c[];
extern "C" Option *fn_00401392(const char *, const char *, const char *, int);
extern "C" void fn_00401664(State *, Option *);
inline void Add(const char *text, const char *name)
{
    fn_00401664(g_00409020, fn_00401392(text, 0, name, 8));
}
#define ADD(t) Add(t, g_0040629c)
extern "C" int fn_00402bb1(char **argv, int *index)
{
    char *arg = argv[*index] + 5;
    int i;

    if (*arg)
        ADD(arg);
    for (i = *index + 1; argv[i]; i++)
        ADD(argv[i]);
    *index = i;
    return 0;
}
