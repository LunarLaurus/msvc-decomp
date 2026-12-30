// 0x1044a951 MATCH flags=/O2 size=30
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_104d1b3c;
int fn_1041144e(int, int);

int fn_1044a951(S1 *a)
{
    return fn_1041144e(g_104d1b3c, a->f1c & 0xffffff);
}
