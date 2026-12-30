// 0x00402d3e MATCH flags=/O1 /MD size=26
extern "C" char g_004062ac[];
extern "C" void fn_00402d58(char *, char **, int *, int);

extern "C" int fn_00402d3e(char **argv, int *index)
{
    fn_00402d58(g_004062ac, argv, index, 1);
    return 0;
}
