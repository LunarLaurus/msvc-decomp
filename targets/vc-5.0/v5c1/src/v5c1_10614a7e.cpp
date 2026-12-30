// 0x10614a7e MATCH flags=/O2 size=42
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int f4; };
struct S2 { int f0; };
extern int g_10660020;
unsigned int fn_10611c67(int);

void fn_10614a7e(void)
{
    S1 *v1;

    for (v1 = (S1 *)&g_10660020; v1->f0 != 0; v1 = (S1 *)((int)v1 + 8)) {
        v1->f0->f0 = fn_10611c67(v1->f4);
    }
}
