// 0x1043d475 MATCH flags=/O2 size=23
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104d1518;
S1 *fn_1042780e(int);

S1 *fn_1043d475(int a)
{
    S1 *v0;

    v0 = fn_1042780e(a);
    v0->f4 = g_104d1518;
    return v0;
}
