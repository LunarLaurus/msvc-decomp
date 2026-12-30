// 0x1043d4e0 MATCH flags=/O2 size=49
struct S1;
struct S1 { int unk0; int f4; };
int fn_1042194d(int);
int fn_1041b18e(int, int, int, int, int);
int fn_1041b938(int, S1 *);

int fn_1043d4e0(int a, S1 *b)
{
    int v0;
    int v2;
    int v3;

    v0 = b->f4;
    v2 = fn_1041b18e(1, fn_1042194d(0), a, 1, v0);
    v3 = fn_1041b938(v2, b);
    return v3;
}
