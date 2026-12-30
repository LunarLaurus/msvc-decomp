// 0x0047d56a MATCH flags=/O2 /Gr /Ow size=228
#include <stdio.h>
extern int g_0049a2f0;
extern int g_00490b74;
extern int g_00497c6c;
extern int g_00495f18;
extern int g_004973c0;
extern int g_00497dd8;
extern int g_00497f90;
extern int g_004920a0;
unsigned char __stdcall fn_00485316(void);
unsigned int __stdcall fn_004852f1(void);

int fn_0047d56a(void)
{
    unsigned char bVar1;
    unsigned int uVar2;

    bVar1 = fn_00485316();
    if ((bVar1 & 1) != g_00497f90) {
        return 0;
    }
    if ((bool)((bVar1 >> 1) & 1) != (g_00495f18 == 4)) {
        return 0;
    }
    if ((bool)((bVar1 >> 2) & 1) != (g_00495f18 == 5)) {
        return 0;
    }
    if (((bVar1 >> 3) & 1) != g_004973c0) {
        return 0;
    }
    if (((bVar1 >> 4) & 1) != g_00497c6c) {
        return 0;
    }
    if (((bVar1 >> 5) & 1) != g_00490b74) {
        return 0;
    }
    if (((bVar1 >> 6) & 1) != g_0049a2f0) {
        return 0;
    }
    if ((unsigned int)(bVar1 >> 7) != g_00497dd8) {
        return 0;
    }
    uVar2 = fn_004852f1();
    return (unsigned int)(uVar2 == g_004920a0);
}
