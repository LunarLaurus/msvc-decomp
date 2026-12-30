// 0x00403057 OPEN flags=/O1 /MD size=119
// OPEN: byte 1 (address 0x00403058) differs.
struct Option;
struct State { Option *a; };

extern "C" State *g_0040b020;
extern "C" char g_00407488[];
extern "C" Option *fn_004014a5(const char *, const char *, const char *, int);
extern "C" void fn_00401780(State *, Option *);

inline void add(char *name, char *text)
{
    fn_00401780(g_0040b020, fn_004014a5(text, 0, name, 8));
}

extern "C" int fn_00403057(char **argv, int *index)
{
    char *arg = argv[*index] + 5;
    int i;

    if (*arg)
        add(g_00407488, arg);
    for (i = *index + 1; argv[i]; i++)
        add(g_00407488, argv[i]);
    *index = i;
    return 0;
}
