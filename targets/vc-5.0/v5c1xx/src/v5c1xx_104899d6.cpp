// 0x104899d6 MATCH flags=/O2 size=197
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_1040137b(S1 *);
int fn_10403fc2(int);
int fn_104065c0(int, int, int, int);
int fn_10411ee0(int, int, int, int);
int fn_10412057(int, int, int);
int fn_1042194d(int);
int fn_1043ecc2(int, S1 *);
int fn_1048be2e(int, int);
int fn_1048ea5b(int, int);

void fn_104899d6(S1 *p1, int p2, S2 *p3, int p4)
{
    int v2;
    int v6;
    int v0;
    int v1;
    int v3;
    int v4;
    int v5;

    if ((unsigned int)(v0 = fn_1048ea5b(p1->f10, (int)&p1)) <= 0) {
        return;
    }
    v3 = fn_104065c0(0x51, fn_1042194d(0), fn_10403fc2(p2), v1 = fn_1043ecc2(p4, p1));
    v4 = fn_10411ee0(0x74, v1, p3->f10, 4);
    v5 = fn_10403fc2(fn_1040137b(p1) * v0);
    v6 = fn_10412057(v2 = fn_10412057(0, v3, 1), v4, 1);
    fn_1048be2e(0xac, fn_10412057(v6, v5, 1));
}
