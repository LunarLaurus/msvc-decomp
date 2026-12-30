// 0x10452de7 MATCH flags=/O2 size=25
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_10451eac(void);

int fn_10452de7(int p1, S1 *p2)
{
    int v0;

    v0 = (p1 - p2->f18) >> 4;
    return fn_10451eac() * v0;
}
