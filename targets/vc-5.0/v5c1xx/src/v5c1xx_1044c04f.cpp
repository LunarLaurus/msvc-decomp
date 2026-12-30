// 0x1044c04f MATCH flags=/O2 size=25
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_1044b9e2(void);

int fn_1044c04f(int p1, S1 *p2)
{
    int v0;

    v0 = (p1 - p2->f18) >> 4;
    return fn_1044b9e2() * v0;
}
