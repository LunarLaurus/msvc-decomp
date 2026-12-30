// 0x10641bc8 MATCH flags=/O2 size=238
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; unsigned short f14; };
extern int g_10657558;
int fn_106057b3(int);
S2 *fn_10609993(int);
int fn_1060dab3(int, int);
int fn_1061df1a(S1 *, S2 *);
int fn_1061e68f(int, S2 *, int);
int fn_1061f998(S2 *, S2 *);
int fn_1062064d(S1 *, int);
int fn_10625f97(S1 *, S2 *);
S2 *fn_10641ad2(int);
int fn_10641ba1(int, int);

void fn_10641bc8(S1 *p1, S2 *p2)
{
    S2 *v0;
    int v2;
    int v3;

    if (fn_1062064d(p1, (int)&p2) == 0) {
        fn_1060dab3(0xcc, 0x61);
    }
    v0 = fn_10641ad2(p1->f10);
    if (fn_1061df1a(p1, p2)) {
        p2->f14 = fn_10625f97(p1, p2);
        fn_10641ba1(0xac, fn_1061e68f(fn_1061e68f(fn_1061e68f(0, v0, 1), p2, 1), fn_10609993(p2->f14), 1));
        g_10657558 += p2->f14;
        return;
    }
    v0->f4 = v2 = p1->f10;
    v3 = fn_106057b3(v2);
    fn_1061f998(v0, p2);
    g_10657558 += v3;
}
