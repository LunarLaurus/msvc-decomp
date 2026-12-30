// 0x10772bd6 MATCH flags=/O2 /Gr /Ow size=103
struct S1;
struct S1 { int unk0; int f4; };
extern int g_1079bcfc;
extern int g_107a33b8;
int fn_10733009(int);
int fn_10713fd5(int, int);
int fn_10701dd3(int, int, int, int, int, S1 *);
int fn_10750d15(int);
int fn_10702db0(int, char, int, int, int, int, int);
void fn_107023ea(void);

S1 *fn_10772bd6(S1 *a)
{

    fn_10702db0(0x10, 0, fn_10733009(fn_10750d15((int)&g_107a33b8)), 0, 0, (int)fn_107023ea, (fn_10701dd3(1, 0x1004, fn_10713fd5(1, 0x1004), fn_10733009(g_1079bcfc), (int)fn_107023ea, a)));
    a->f4 = 0x145;
    return a;
}
