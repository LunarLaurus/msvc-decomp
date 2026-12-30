// 0x1060819e MATCH flags=/O2 size=43
struct S1;
struct S2;
struct S1 { int f0; int f4; char f8; void fn_1060819e(void); };
struct S2 { int fn_10607e2c(void); };
extern S2 *g_1065d4f8;
int fn_10607e46(int);

void S1::fn_1060819e(void)
{
    if (this->f8) {
        g_1065d4f8->fn_10607e2c();
    }
    if (this->f4 == 6) {
        this->f4 = fn_10607e46(this->f0);
    }
}
