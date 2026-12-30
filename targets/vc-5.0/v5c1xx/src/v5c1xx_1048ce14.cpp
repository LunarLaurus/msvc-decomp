// 0x1048ce14 MATCH flags=/O2 size=44
struct S1;
struct S1 { short unk0; char f2; };
extern int g_104cc5d0;
int fn_1048ce09(S1 *);
int fn_10418959(int, S1 *);

int fn_1048ce14(S1 *a)
{
    char v0;

    v0 = a->f2;
    if ((v0 & 0x20)) {
        return fn_1048ce09(a);
    }
    if ((v0 & 0x40)) {
        return fn_10418959(g_104cc5d0, a);
    }
    return 0;
}
