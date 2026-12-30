// 0x10767fa8 MATCH flags=/O2 /Gr /Ow /Zp1 size=198
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[12]; unsigned int f30; };
struct S2 { int unk0; int unk4; S5 *f8; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { S6 *f0; int unk4[11]; int f30; };
struct S5 { int f0; };
struct S6 { int unk0[13]; short unk34; unsigned int f36_0 : 16; unsigned int f36_16 : 1; unsigned int f36_17 : 15; };
extern int g_1079f284;
int fn_10701011(int, int);
int fn_1070189b(int);
int fn_107018fc(int, int);
int fn_1070233f(int);
int fn_1070285f(int);
int fn_1076806e(S2 *);
int fn_1076808b(S2 *, int, int);

int fn_10767fa8(S2 *p1, int p2, int p3)
{
    int v2;
    S4 *v6;
    int v7;
    int v8;
    int v12;

    v2 = fn_10701011(4, p3 * 4 + 4);
    p3 = fn_1070189b(6);
    for (v8 = fn_1070233f(p2); -1 != v8; v8 = fn_1070233f(0)) {
        if (!(v6 = ((S3 *)((int *)g_1079f284)[v8])->f8)->f0->f36_16) {
            fn_107018fc(p3, v7 = v6->f30);
            ((int *)v2)[v7] = ((S1 *)((int *)g_1079f284)[v8])->f30;
        }
    }
    for (v12 = fn_1070233f(p3); v12 != -1; v12 = fn_1070233f(0)) {
        fn_1076806e(p1);
        fn_1076808b(p1, p1->f8->f0, ((int *)v2)[v12]);
    }
    return fn_1070285f(p3);
}
