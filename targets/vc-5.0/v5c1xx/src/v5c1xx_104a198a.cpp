// 0x104a198a MATCH flags=/O2 size=98
typedef struct S1 S1;
struct S1 { int f0; int unk4; };
int fn_1044b107(int, S1 *);
int fn_1044b12e(S1 *, int);
int fn_104a1b2d(int, int);
int fn_104a1b54(int, int);

int fn_104a198a(int p1, int p2)
{
    int v0;
    S1 loc8;
    int v1;
    int v2;

    if (p2 == 8) {
        v1 = fn_1044b107(v0, &loc8);
        fn_1044b12e(&loc8, v0);
        goto out;
    }
    v1 = fn_104a1b2d(v2, (int)&p1);
    fn_104a1b54((int)&p1, v2);
out:
    return v1;
}
