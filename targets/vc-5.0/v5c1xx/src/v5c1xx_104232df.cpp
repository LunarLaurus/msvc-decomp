// 0x104232df OPEN flags=/O2 size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_104057a1(void);
int fn_104232f5(void);

void fn_104232df(int p1)
{
    if (p1) {
        fn_104232f5();
        fn_104057a1();
        return;
    }
}
