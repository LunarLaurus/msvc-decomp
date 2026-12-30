// 0x10625785 MATCH flags=/O2 size=23
struct S1;
struct S1 { int f0; int unk4; int f8; };
extern int g_1065d4e8;

int fn_10625785(S1 *a)
{
    if (a->f8 != g_1065d4e8) {
        return a->f0;
    }
    return 0;
}
