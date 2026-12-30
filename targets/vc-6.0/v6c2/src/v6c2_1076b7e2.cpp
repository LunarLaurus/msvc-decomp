// 0x1076b7e2 MATCH flags=/O2 /Gr /Ow size=228
extern int g_107ac074;
extern int g_1079900c;
extern int g_107ac05c;
extern int g_107ac0ac;
extern int g_107ac10c;
extern int g_107ac300;
extern int g_107ac0a4;
extern int g_107ac0f8;
unsigned char __stdcall fn_10780d16(void);
unsigned int __stdcall fn_10780cf1(void);

int fn_1076b7e2(void)
{
    unsigned char bVar1;
    unsigned int uVar2;

    bVar1 = fn_10780d16();
    if ((bVar1 & 1) != g_107ac0a4) {
        return 0;
    }
    if ((bool)((bVar1 >> 1) & 1) != (g_107ac0ac == 4)) {
        return 0;
    }
    if ((bool)((bVar1 >> 2) & 1) != (g_107ac0ac == 5)) {
        return 0;
    }
    if (((bVar1 >> 3) & 1) != g_107ac10c) {
        return 0;
    }
    if (((bVar1 >> 4) & 1) != g_107ac05c) {
        return 0;
    }
    if (((bVar1 >> 5) & 1) != g_1079900c) {
        return 0;
    }
    if (((bVar1 >> 6) & 1) != g_107ac074) {
        return 0;
    }
    if ((unsigned int)(bVar1 >> 7) != g_107ac300) {
        return 0;
    }
    uVar2 = fn_10780cf1();
    return (unsigned int)(uVar2 == g_107ac0f8);
}
