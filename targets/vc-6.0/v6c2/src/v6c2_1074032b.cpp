// 0x1074032b OPEN flags=/O2 /Gr /Ow size=25
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10740344 differs
// DISTANCE order=3 size=7 slots=0 regs_local=0 regs_eval=0 bytes=0
// EncInit in the debug symbols of a later release of this program.
extern int g_107ac014;
void fn_10758a3e();
void fn_107590a1(int);
int fn_10740ebe(int);
void fn_10740344(int);

void fn_1074032b()
{
    fn_10758a3e();
    fn_107590a1(g_107ac014);
    fn_10740344(fn_10740ebe(0));
}
