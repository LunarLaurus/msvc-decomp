// 0x106262cc OPEN flags=/O2 size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char f22; };
extern int g_1065df5c;
extern S1 *g_106692f8;
extern int g_10669308;
int fn_1064244b(int, int, int);
int fn_10617ea7(int, int);
int fn_1061d439(int, int);

void fn_106262cc(void)
{
    S1 *v0;
    S1 *v1;

    if ((g_106692f8->f22 & 1)) {
        fn_1064244b(0x1ea, 0x4c, 0xa1);
    }
    fn_10617ea7(0x8f, 0);
    v0 = g_106692f8;
    v0->f4 |= 0x10;
    v1 = g_106692f8;
    v1->f4 |= 1;
    g_1065df5c++;
    fn_1061d439((int)&g_10669308, 0x1a);
}
