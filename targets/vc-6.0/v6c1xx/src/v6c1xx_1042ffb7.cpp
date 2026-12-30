// 0x1042ffb7 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1043a797(int, int, int); };
struct S2 { unsigned int f0; int f4; unsigned int f8; int fn_1042ffb7(void); };
extern int g_104e4550;

int S2::fn_1042ffb7(void)
{
    if (this->f4 >= this->f8) {
        this->f0 = ((S1 *)&g_104e4550)->fn_1043a797(this->f0, this->f8 * 3 * 4, this->f8 * 3 * 8);
        this->f8 *= 2;
    }
    return this->f0 + this->f4++ * 3 * 4;
}
