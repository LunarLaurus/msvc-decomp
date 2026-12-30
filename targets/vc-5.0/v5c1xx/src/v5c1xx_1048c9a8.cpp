// 0x1048c9a8 MATCH flags=/O2 size=38
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104c0b44;
int fn_10403296(int, int);
int fn_104918e0(int);

int fn_1048c9a8(void)
{
    S1 *v0;

    v0 = g_104c0b44;
    if (v0) {
        return fn_10403296(0x3a, v0->f4);
    }
    return fn_104918e0(0x2bf);
}
