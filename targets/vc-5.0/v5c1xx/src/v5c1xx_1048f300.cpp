// 0x1048f300 MATCH flags=/O2 size=124
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; unsigned char f1_0 : 4; unsigned char f1_4 : 3; unsigned char f1_7 : 1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int f4; };
int fn_1043417e(void);
int fn_1048eef7(int, int);
int fn_1048f483(S1 *, S2 *);
int fn_1048f842(int, S2 *, int, int);
int fn_1048ff7d(int);
int fn_1048ff91(int);

int fn_1048f300(S1 *p1, S2 *p2)
{
    int v0;
    int v5;
    int v3;
    S2 *v1;

    v0 = fn_1043417e();
    if (p2 != 0) {
        v1 = p2;
        goto L1048f31d;
    }
    if (!p1) {
        return v0;
    }
    v1 = p1->f10;
L1048f31d:
    if (!p1 || ((p1->f0 != 7) && (p1->f0 != 8))) {
        goto L1048f331;
    }
    if (!p1->f1_4) {
L1048f331:
        v3 = v1->f4;
        if (!((p1 == 0) && !v3)) {
            v3 = 1;
        }
        fn_1048f842(v0, v1, v3, 0);
    }
    fn_1048eef7(v0, fn_1048ff91(v5 = fn_1048f483(p1, v1)));
    fn_1048ff7d(v5);
    return v0;
}
