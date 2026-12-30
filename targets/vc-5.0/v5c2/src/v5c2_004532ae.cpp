// 0x004532ae MATCH flags=/O2 /Gr /Ow size=34
extern int g_00497fd4;
extern int g_00490b80;
int fn_00420394(int);
extern "C" __declspec(dllimport) int __cdecl fclose(int);

void fn_004532ae(void)
{
    g_00490b80 = g_00497fd4;
    fn_00420394(0);
    fclose(g_00497fd4);
}
