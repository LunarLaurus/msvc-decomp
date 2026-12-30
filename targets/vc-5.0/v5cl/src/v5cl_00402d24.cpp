// 0x00402d24 MATCH flags=/O1 /MD size=26
extern "C" char g_004062a8[];
extern "C" void fn_00402d58(char *, char **, int *, int);

extern "C" int fn_00402d24(char **argv, int *index)
{
    fn_00402d58(g_004062a8, argv, index, 0);
    return 0;
}
