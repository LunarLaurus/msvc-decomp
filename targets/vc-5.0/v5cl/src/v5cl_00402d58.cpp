// 0x00402d58 MATCH flags=/O1 /MD size=92
extern "C" void fn_00401094(char *, int, short);
extern "C" void fn_00405361(int, ...);

extern "C" void fn_00402d58(char *name, char **argv, int *index, int kind)
{
    char *arg = argv[(*index)++];
    char *p;

    arg++;
    for (p = name; *p; p++)
        arg++;
    if (!*arg)
        arg = argv[(*index)++];
    if (arg && *arg)
        fn_00401094(arg, kind, 1);
    else
        fn_00405361(2004, name);
}
