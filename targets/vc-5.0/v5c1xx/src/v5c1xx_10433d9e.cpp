// 0x10433d9e MATCH flags=/O2 size=56
struct S1;
struct S1 { int unk0; int f4; };
int fn_10433a51(int, int);
int fn_1042093e(int, S1 *, int);
int fn_10433b21(int, S1 *);
int fn_10433c69(int, S1 *);

int fn_10433d9e(int a, S1 *b)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = fn_10433a51(a, b->f4);
    v1 = fn_1042093e(v0, b, 0);
    v2 = fn_10433b21(v1, b);
    v3 = fn_10433c69(v2, b);
    return v3;
}
