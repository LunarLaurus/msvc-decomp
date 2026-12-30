// 0x1063d1f8 MATCH flags=/O2 size=72
extern int g_1065af30;
extern int g_1065af3c;
extern int g_1065af48;
int fn_1063cc23(int, int);

unsigned int fn_1063d1f8(int p1, unsigned short p2)
{
    if (p2 & 0x20) {
        fn_1063cc23(p1, (int)&g_1065af48);
    }
    if (p2 & 0x40) {
        fn_1063cc23(p1, (int)&g_1065af3c);
    }
    if (p2 & 0x100) {
        fn_1063cc23(p1, (int)&g_1065af30);
    }
    return p1;
}
