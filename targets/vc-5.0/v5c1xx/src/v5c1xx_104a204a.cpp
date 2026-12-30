// 0x104a204a MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fc; int fn_104a204a(int); };

int S1::fn_104a204a(int p1)
{
    return (*(int *)(this->f8 + p1 * 4) == 0) && (*(int *)(this->fc + p1 * 4) == 0);
}
