// 0x1048e779 MATCH flags=/O2 size=23
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_10446ca0(int, S1 *, int);

int fn_1048e779(int a, S1 *b)
{
    return fn_10446ca0(a, b, b->f10);
}
