// 0x0048a9ad MATCH flags=/O2 /Gr /Ow size=167
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;

struct S1 { int unk0[13]; S2 *f34; };

struct S2 { S2 *f0; int unk4; S3 *f8; };

struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; S5 *f18; int unk1c; int f20; int f24; };

struct S4 { int unk0; int unk4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };

struct S5 { int unk0; unsigned int f4; };

extern int g_00497214;
extern int g_0049720c;
extern int g_00497210;
extern int g_00497218;
int fn_0040189f(int, int);
int fn_00401b72(int, int);

void fn_0048a9ad(S1 *p1)
{
    S3 *v0;
    int v3;
    int v6;
    S4 *v7;
    S5 *v8;
    S2 *v10 = p1->f34;

    while (v10 != 0) {
        if (v7 = (v0 = v10->f8)->f8) {
            v3 = v0->f24;
            do {
                if ((v3 <= v7->f24) && ((v0->f20 + v3) >= (v7->f20 + v7->f24))) {
                    fn_0040189f(g_00497214, v6 = v7->f1c);
                    fn_00401b72(g_00497210, v6);
                    fn_0040189f(g_0049720c, v6);
                    fn_00401b72(g_00497218, v6);
                }
                v7 = v7->fc;
            } while (v7 != 0);
        }
        if (v8 = v0->f18) {
            if (v8->f4 != 0x122) {
                goto L1078f3a3;
            }
            fn_0048a9ad((S1 *)v0);
        }
L1078f3a3:
        v10 = v10->f0;
    }
}
