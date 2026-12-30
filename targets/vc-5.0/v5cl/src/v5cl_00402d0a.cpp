// 0x00402d0a MATCH flags=/O1 /MD size=26
extern "C" char g_004062a4[];
extern "C" void fn_00402d58(char *, char **, int *, int);

extern "C" int fn_00402d0a(char **argv, int *index)
{
    fn_00402d58(g_004062a4, argv, index, 3);
    return 0;
}
