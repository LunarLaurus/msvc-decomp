// 0x1075b6d4 OPEN flags=/O2 /Gr /Ow size=204
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;

struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; int f1c; };

struct S2 { int f0; };

struct S3 {
    char pad00[0x24];
    int f20;
};

struct S4 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };

struct S5 { S6 *f0; };

struct S6 {
    char pad00[0x24];
    int f20;
};

struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

S4 *fn_10701dd3(int, int, int, int, int, S1 *);
S3 *fn_10701ed1(int);
S1 *fn_10701500(int, int, S3 *, int, int);
S1 *fn_10702db0(int, char, int, int, S1 *, int, S1 *);
int fn_10712d7a(S1 *);
S1 *fn_1071315d(int, int, int, S3 *, int);
int fn_1070bd5f(int);
int fn_1074dee9(S4 *, int, int);
void fn_107023ea(void);

S1 *fn_1075b6d4(int p1, int p2, int p3, int p4, int p5, int p6, S2 *p7)
{
    int v5;
    S3 *v0;
    S1 *v1;
    int v2;
    S4 *v3;
    S1 *v6;

    (v0 = fn_10701ed1(p1))->f20 += p3;
    fn_10712d7a(v1 = fn_10701500(1, p4, v0, (int)fn_107023ea, p6));
    p7->f0 = v2 = fn_1070bd5f(p4);
    v3 = fn_10701dd3(1, p4, v2, v1->f1c, (int)fn_107023ea, v1);
    v5 = p3;
    v6 = fn_1071315d(0x2f, p4, p3 = fn_1074dee9(v3, v3->f18->f14, 1), fn_10701ed1(p2), v3->f0);
    v6->f18->f0->f20 += v5;
    fn_10712d7a(v6);
    if (p5) {
        v6 = fn_10702db0(0xf, 2, p5, v6->f1c, v6, (int)fn_107023ea, v6);
    }
    return v6;
}
