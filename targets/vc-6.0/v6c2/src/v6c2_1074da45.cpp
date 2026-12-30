// 0x1074da45 MATCH flags=/O2 /Gr /Ow size=88
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; };
int fn_10749833(int, int, S1 *);
int fn_10749fe5(int, int, S2 *);

int fn_1074da45(int a)
{
    S1 loc0;
    S2 loc1;

    fn_10749833(a, 0, &loc0);
    fn_10749fe5(a, 0, &loc1);
    if ((unsigned int)loc0.f0 <= (unsigned int)loc1.f0) {
        return fn_10749833(a, 1, &loc0);
    }
    return fn_10749fe5(a, 1, &loc1);
}
