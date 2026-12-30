// 0x1043d283 MATCH flags=/O2 size=35
struct S1;
struct S1 { int f0; int unk4; int unk8; char fc; };
int fn_1042aec1(int, int);

char fn_1043d283(S1 *a, int b)
{
    char v0;
    char v1;

    a->f0 = b;
    fn_1042aec1((int)((char *)a + 4), 0);
    v0 = a->fc;
    v1 = v0 & (-0x10);
    a->fc = v1;
    return v1;
}
