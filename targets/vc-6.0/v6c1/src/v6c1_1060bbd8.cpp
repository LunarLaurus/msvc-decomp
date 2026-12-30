// 0x1060bbd8 MATCH flags=/O2 size=54
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_10669300;
extern int g_10669314;
extern int g_1066931c;
int fn_1061d439(int, int);
int fn_10618fdc(int);

int fn_1060bbd8(void)
{
    fn_1061d439((int)&g_10669300, 5);
    fn_1061d439((int)&g_10669314, 7);
    fn_1061d439((int)&g_1066931c, 6);
    return fn_10618fdc(g_10669300->f4);
}
