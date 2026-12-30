// 0x10481943 MATCH flags=/O2 size=23
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1044c211(int, S1 *, int);

int fn_10481943(int a, S1 *b)
{
    return fn_1044c211(a, b, b->f14);
}
