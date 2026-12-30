// 0x1064e3fb MATCH flags=/O2 size=98
typedef struct S1 S1;
struct S1 { int f0; int unk4; };
int fn_10623ce1(int, S1 *);
int fn_10623d08(S1 *, int);
int fn_1064e59e(int, int);
int fn_1064e5c5(int, int);

int fn_1064e3fb(int p1, int p2)
{
    int v0;
    S1 loc8;
    int v1;
    int v2;

    if (p2 == 8) {
        v1 = fn_10623ce1(v0, &loc8);
        fn_10623d08(&loc8, v0);
        goto out;
    }
    v1 = fn_1064e59e(v2, (int)&p1);
    fn_1064e5c5((int)&p1, v2);
out:
    return v1;
}
