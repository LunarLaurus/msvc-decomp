// 0x1070501b OPEN flags=/O2 /Gr /Ow size=136
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1070504c differs
// DISTANCE order=47 size=72 slots=1 regs_local=0 regs_eval=0 bytes=11
extern int g_1079bc88;
void fn_107041ae(int);
void fn_1070421a(int);
void fn_10704310(int);
void fn_1070461e(int);
void fn_107048f7(int);
void fn_1070504c(int);

void fn_1070501b(int func)
{
    fn_107041ae(func);
    g_1079bc88 = 0;
    fn_1070421a(func);
    fn_10704310(func);
    fn_1070461e(func);
    fn_107048f7(func);
    fn_1070504c(func);
}
