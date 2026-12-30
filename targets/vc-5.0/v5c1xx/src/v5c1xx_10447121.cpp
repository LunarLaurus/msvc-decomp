// 0x10447121 MATCH flags=/O2 size=75
struct S1;
struct S1 { int unk0; int f4; };
int fn_10403fc2(int);
int fn_10412057(int, int, int);
S1 *fn_104048df(int, int, int);

void fn_10447121(int a, int b, int c)
{
    int v44;
    int v88;

    v88 = fn_10412057(0, fn_10403fc2(b), 2);
    v44 = fn_10412057(v88, c, 2);
    fn_104048df(0x77, fn_10403fc2(0xde), (v44))->f4 = a;
}
