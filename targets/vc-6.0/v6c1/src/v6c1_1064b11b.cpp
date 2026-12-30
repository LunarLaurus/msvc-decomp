// 0x1064b11b MATCH flags=/O2 size=69
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_10601026(void); };
struct S2 { int f0; int unk4; int f8; int unkc[10]; int f34; void fn_1064b11b(int); };
extern unsigned int g_1066da34;
extern int g_1066da38;

void S2::fn_1064b11b(int p1)
{
    int v0;

    this->f0 = p1;
    v0 = g_1066da34;
    if ((g_1066da34 += (p1 * 4 + 3) & -4) > g_1066da38) {
        ((S1 *)&g_1066da34)->fn_10601026();
    }
    this->f8 = v0;
    this->f34 = 0;
}
