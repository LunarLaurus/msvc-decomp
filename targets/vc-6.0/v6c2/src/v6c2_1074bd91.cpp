// 0x1074bd91 MATCH flags=/O2 /Gr /Ow size=26
typedef struct S1 S1;
struct S1 { int f0; };
int fn_1074bdab(int, int, S1 *);

int fn_1074bd91(int p1, int p2)
{
    S1 loc4;

    return fn_1074bdab(p1, p2, &loc4) == 0 ? -1 : loc4.f0;
}
