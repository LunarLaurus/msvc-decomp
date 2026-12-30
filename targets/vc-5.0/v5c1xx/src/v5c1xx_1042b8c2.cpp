// 0x1042b8c2 MATCH flags=/O2 size=33
struct S1;
struct S1 { int fn_10424704(int); int fn_1042b8c2(int a, int b); };
int fn_104219a2(int, int);

int S1::fn_1042b8c2(int a, int b)
{
    return this->fn_10424704(fn_104219a2(a, b));
}
