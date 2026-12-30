// 0x1064b0d6 MATCH flags=/O2 size=16
struct S1;
struct S1 { int f0; void fn_1064b0d6(void); };
int fn_1060f759(int);

void S1::fn_1064b0d6(void)
{
    int v0;

    v0 = this->f0;
    if (v0) {
        fn_1060f759(v0);
    }
}
