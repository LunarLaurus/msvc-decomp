// 0x10411291 MATCH flags=/O2 size=46
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { char f0; };
int fn_10411042(S1 *, S2 *);
int fn_1043d957(int, S2 *);

int fn_10411291(S1 *a, S2 *b)
{
    if ((b->f0 & (-0x71)) != (-0x7d)) {
        return fn_10411042(a, b);
    }
    a->f0 = 0x59;
    return fn_1043d957((int)a + 1, b);
}
