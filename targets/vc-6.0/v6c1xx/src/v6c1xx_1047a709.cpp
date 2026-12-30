// 0x1047a709 MATCH flags=/O2 size=44
struct S1;
struct S1 { short unk0; char f2; };
extern int g_104d15dc;
int fn_1047a6fe(S1 *);
int fn_1041144e(int, S1 *);

int fn_1047a709(S1 *a)
{
    char v0;

    v0 = a->f2;
    if ((v0 & 0x20)) {
        return fn_1047a6fe(a);
    }
    if ((v0 & 0x40)) {
        return fn_1041144e(g_104d15dc, a);
    }
    return 0;
}
