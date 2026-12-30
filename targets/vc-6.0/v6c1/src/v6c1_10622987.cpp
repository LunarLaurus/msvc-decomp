// 0x10622987 MATCH flags=/O2 size=34
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S2 { int fn_1060ad9f(void); };
extern int g_1065ff44;
int fn_106229a9(int);

int fn_10622987(S1 *p1)
{
    int v0;

    v0 = fn_106229a9(((S2 *)&g_1065ff44)->fn_1060ad9f());
    p1->fc = v0;
    p1->f10 = 0;
    return v0;
}
