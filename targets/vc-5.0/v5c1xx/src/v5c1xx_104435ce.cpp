// 0x104435ce MATCH flags=/O2 size=90
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104cc4c0;
int fn_1042c51b(S1 *);
int fn_10403fc2(int);
int fn_104065c0(int, int, int, int);
int fn_104048df(int, S1 *, int);

unsigned char fn_104435ce(int a, S1 *b)
{
    int v51;
    int v1;

    fn_1042c51b(b);
    v1 = fn_104065c0(0x4c, a, fn_10403fc2(0), g_104cc4c0);
    v51 = fn_104048df(0x36, b, fn_10403fc2(0));
    return fn_104065c0(0x56, v1, v51, b->f4);
}
