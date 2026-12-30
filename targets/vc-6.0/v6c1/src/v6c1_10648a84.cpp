// 0x10648a84 MATCH flags=/O2 size=14
struct S1;
struct S1 { int f0; void fn_10648a84(void); };
int fn_106179dd(int);

void S1::fn_10648a84(void)
{
    int v0;

    v0 = this->f0;
    if (v0) {
        fn_106179dd(v0);
    }
}
