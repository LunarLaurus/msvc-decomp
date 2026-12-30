// 0x1074895d MATCH flags=/O2 /Gr /Ow size=116
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; };
struct S2 { S2 *f0; };
extern int g_1079f0ac;
extern int g_1079f0d0;
extern int g_1079f0d8;
int fn_107489d1(int);
int fn_1070189b(int);
int fn_107489f7(S1 *);
int fn_10748a14(S2 *);
int fn_10702a4a(int);
int fn_107011f5(int);

void fn_1074895d(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a->fc) {
        g_1079f0d8 = fn_107489d1(4);
        g_1079f0ac = fn_1070189b(4);
        g_1079f0d0 = fn_1070189b(4);
        fn_107489f7(a);
        v0 = a->fc;
        if (v0) {
            v1 = v0;
            do {
                fn_10748a14(v1);
                fn_10702a4a(g_1079f0ac);
                fn_10702a4a(g_1079f0d0);
                v2 = v1->f0;
                v1 = v2;
            } while (v1);
        }
        fn_107011f5(4);
    }
}
