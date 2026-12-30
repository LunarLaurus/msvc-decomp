// 0x1063c5b4 MATCH flags=/O2 size=19
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern S1 *g_1065e218;
int fn_1063c807(void);

int fn_1063c5b4(void)
{
    return g_1065e218 ? g_1065e218->f14 : fn_1063c807();
}
