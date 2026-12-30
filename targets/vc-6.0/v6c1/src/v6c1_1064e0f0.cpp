// 0x1064e0f0 MATCH flags=/O2 size=92
typedef struct S1 S1;
struct S1 { int f0; int unk4; };
int fn_10625d2d(int, S1 *);
int fn_10625d54(S1 *, int);
int fn_1064e28d(int, int);
int fn_1064e2b4(int, int);

int fn_1064e0f0(int p1, int p2)
{
    int v0;
    S1 loc8;
    int v1;
    int v2;

    if (p2 == 8) {
        v1 = fn_10625d2d(v0, &loc8);
        fn_10625d54(&loc8, v0);
        goto out;
    }
    v1 = fn_1064e28d(v2, (int)&p1);
    fn_1064e2b4((int)&p1, v2);
out:
    return v1;
}
