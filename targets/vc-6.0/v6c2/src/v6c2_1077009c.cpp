// 0x1077009c MATCH flags=/O2 /Gr /Ow size=111
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ad15c;
S1 *fn_10702a69(int);
int fn_10701c99(int, int, S1 *, int);
int fn_1070440b(int, int);
int fn_10713fd5(int, int);
int fn_10701dd3(int, int, int, int, int, int);
void fn_107023ea(void);

int fn_1077009c(int a)
{
    S1 *v0;

    v0 = fn_10702a69(0x4008);
    v0->f14 = a;
    fn_1070440b(a, fn_10701c99(0x149, 0x4008, v0, (int)&g_107ad15c));
    return fn_10701dd3(0x63, 0x4008, fn_10713fd5(0x1f, 0x4008), (fn_10701c99(0x149, 0x4008, v0, (int)&g_107ad15c)), (int)fn_107023ea, a);
}
