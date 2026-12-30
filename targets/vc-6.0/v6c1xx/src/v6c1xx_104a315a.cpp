// 0x104a315a MATCH flags=/O2 size=14
struct S1;
struct S1 { int f0; void fn_104a315a(void); };
int fn_1040cb7b(int);

void S1::fn_104a315a(void)
{
    int v0;

    v0 = this->f0;
    if (v0) {
        fn_1040cb7b(v0);
    }
}
