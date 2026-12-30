// 0x0041f559 OPEN flags=/O2 /Gr /Ow size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_00497da4;
int fn_0042ba01(int, int);
void fn_004894ca(void);
void fn_00489596(void);
void fn_00489693(void);
void fn_0048a251(void);

void fn_0041f559(int p1)
{
    if (g_00497da4 == 0) {
        return;
    }
    fn_0042ba01(0, (int)fn_004894ca);
    fn_0042ba01(0, (int)fn_00489596);
    fn_0042ba01(1, (int)fn_00489596);
    fn_0042ba01(0, (int)fn_00489693);
    fn_0042ba01(1, (int)fn_00489693);
    fn_0042ba01(0, (int)fn_0048a251);
}
