// 0x10641f63 MATCH flags=/O2 size=38
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_106550c8;
int fn_1060f8cd(int, int);
int fn_106460be(int);

int fn_10641f63(void)
{
    S1 *v0;

    v0 = g_106550c8;
    if (v0) {
        return fn_1060f8cd(0x3a, v0->f4);
    }
    return fn_106460be(0x2bf);
}
