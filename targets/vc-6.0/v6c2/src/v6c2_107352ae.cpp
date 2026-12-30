// 0x107352ae MATCH flags=/O2 /Gr /Ow size=22
struct S1;
struct S1 { int f0; int unk4[15]; };
int fn_107352c4(int, S1 *, int, int, int);

int fn_107352ae(int a)
{
    S1 loc0;

    return fn_107352c4(a, &loc0, 0, 0, 0);
}
