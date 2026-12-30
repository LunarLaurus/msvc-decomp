// 0x10442d4b MATCH flags=/O2 size=23
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104cc50c;
S1 *fn_10403fc2(int);

S1 *fn_10442d4b(int a)
{
    S1 *v0;

    v0 = fn_10403fc2(a);
    v0->f4 = g_104cc50c;
    return v0;
}
