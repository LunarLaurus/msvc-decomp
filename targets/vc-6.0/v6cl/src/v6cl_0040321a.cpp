// 0x0040321a MATCH flags=/O1 /MD size=92
extern "C" void fn_00401097(char *, int, short);
extern "C" void fn_00405e70(int, ...);

extern "C" void fn_0040321a(char *name, char **argv, int *index, int kind)
{
    char *arg = argv[(*index)++];
    char *p;

    arg++;
    for (p = name; *p; p++)
        arg++;
    if (!*arg)
        arg = argv[(*index)++];
    if (arg && *arg)
        fn_00401097(arg, kind, 1);
    else
        fn_00405e70(2004, name);
}
