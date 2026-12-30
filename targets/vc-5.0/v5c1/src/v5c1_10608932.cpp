// 0x10608932 MATCH flags=/O2 size=43
struct S1;
struct S2;
struct S1 { int f0; int f4; int f8; void fn_10608932(void); };
struct S2 { int fn_10609219(void); };
extern S2 *g_1065e4f4;
int fn_10609233(int);

void S1::fn_10608932(void)
{
    if (this->f8) {
        g_1065e4f4->fn_10609219();
    }
    if (this->f4 == 6) {
        this->f4 = fn_10609233(this->f0);
    }
}
