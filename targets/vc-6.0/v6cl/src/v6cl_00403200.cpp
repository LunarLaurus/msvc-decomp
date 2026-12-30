// 0x00403200 MATCH flags=/O1 /MD size=26
extern "C" char g_00407498[];
extern "C" void fn_0040321a(char *, char **, int *, int);

extern "C" int fn_00403200(char **argv, int *index)
{
    fn_0040321a(g_00407498, argv, index, 1);
    return 0;
}
