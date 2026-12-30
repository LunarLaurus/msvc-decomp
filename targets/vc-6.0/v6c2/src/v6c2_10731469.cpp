// 0x10731469 MATCH flags=/O2 /Gr /Ow size=28
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_1079a1cc;
int fn_10703ea3(void);

void fn_10731469(S1 *a)
{
    int v0;

    v0 = g_1079a1cc;
    g_1079a1cc = a->f10;
    fn_10703ea3();
    g_1079a1cc = v0;
}
