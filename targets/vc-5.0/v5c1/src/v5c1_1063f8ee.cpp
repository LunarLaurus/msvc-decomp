// 0x1063f8ee MATCH flags=/O2 size=34
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S2 { int fn_1060a3aa(void); };
extern int g_106518b8;
int fn_1063f910(int);

int fn_1063f8ee(S1 *p1)
{
    int v0;

    v0 = fn_1063f910(((S2 *)&g_106518b8)->fn_1060a3aa());
    p1->fc = v0;
    p1->f10 = 0;
    return v0;
}
