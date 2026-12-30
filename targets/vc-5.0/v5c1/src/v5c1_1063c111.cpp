// 0x1063c111 MATCH flags=/O2 size=33
struct S1;
struct S1 { int f0; int f4; int fn_1063c111(void); };
int fn_1060cecf(int);

int S1::fn_1063c111(void)
{
    if (!this->f0) {
        if (!this->f4) {
            fn_1060cecf((int)this + 0x10);
            return 1;
        }
        return 0;
    } else {
        return 0;
    }
}
