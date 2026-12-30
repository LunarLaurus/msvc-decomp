// 0x1063ced4 MATCH flags=/O2 size=82
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1061e51b(void);
int fn_1061e5fe(int);
int fn_1063cbb8(int, int);
int fn_1063d01c(S1 *, int);
int fn_1063d240(int, int, int);
int fn_1063d77e(int);

int fn_1063ced4(S1 *p1, int p2)
{
    int v4;
    int v0;

    v0 = fn_1061e51b();
    if (p2 != 0) {
        goto L1063cef5;
    }
    if (p1) {
        p2 = p1->f14;
        if (p2) {
L1063cef5:
            fn_1063d240(v0, p2, 1);
        }
        v4 = fn_1063d01c(p1, p2);
        fn_1063cbb8(v0, fn_1063d77e(v4));
        fn_1061e5fe(v4);
    }
    return v0;
}
