// 0x106256ef MATCH flags=/O2 size=23
struct S1;
struct S1 { int f0; int unk4; int f8; };
extern int g_1065e4e4;

int fn_106256ef(S1 *a)
{
    if (a->f8 != g_1065e4e4) {
        return a->f0;
    }
    return 0;
}
