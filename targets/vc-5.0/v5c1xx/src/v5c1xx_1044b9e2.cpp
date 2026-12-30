// 0x1044b9e2 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { unsigned short f0; };
extern char g_104cf000[];
S1 *fn_104474fa(void);

int fn_1044b9e2(void)
{

    if ((fn_104474fa()->f0 & 0x340)) {
L1044b9f2:
        return g_104cf000[(*(char *)((char *)fn_104474fa() + 0)) & 0xf];
    }
    if (!((fn_104474fa()->f0) & (-0x10))) {
        goto L1044b9f2;
    }
    return (*(char *)((char *)fn_104474fa() + 0)) & 0xf;
}
