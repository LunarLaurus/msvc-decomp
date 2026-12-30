// 0x10498c5f MATCH flags=/O2 size=16
struct S1;
struct S1 { int f0; void fn_10498c5f(void); };
int fn_1041ed31(int);

void S1::fn_10498c5f(void)
{
    int v0;

    v0 = this->f0;
    if (v0) {
        fn_1041ed31(v0);
    }
}
