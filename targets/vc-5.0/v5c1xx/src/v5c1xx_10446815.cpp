// 0x10446815 MATCH flags=/O2 size=43
typedef struct S1 S1;
struct S1 { int fn_10414e84(int); };
int fn_10422f88(int, int);
int fn_1043ed20(void);
int fn_1043ed4d(int, S1 *);

int __stdcall fn_10446815(S1 *p1)
{
    return fn_10422f88(p1->fn_10414e84(0), fn_1043ed4d(fn_1043ed20(), p1));
}
