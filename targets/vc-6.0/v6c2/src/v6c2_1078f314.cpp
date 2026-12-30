// 0x1078f314 MATCH flags=/O2 /Gr /Ow size=167
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[13]; S2 *f34; };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; S5 *f18; int unk1c; int f20; int f24; };
struct S4 { int unk0; int unk4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
struct S5 { int unk0; unsigned int f4; };
extern int g_1079f0a8;
extern int g_1079f0b4;
extern int g_1079f0d4;
extern int g_1079f0dc;
int fn_107018fc(int, int);
int fn_107023f9(int, int);

void fn_1078f314(S1 *p1)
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
                    fn_107018fc(g_1079f0a8, v6 = v7->f1c);
                    fn_107023f9(g_1079f0d4, v6);
                    fn_107018fc(g_1079f0b4, v6);
                    fn_107023f9(g_1079f0dc, v6);
                }
                v7 = v7->fc;
            } while (v7 != 0);
        }
        if (v8 = v0->f18) {
            if (v8->f4 != 0x14c) {
                goto L1078f3a3;
            }
            fn_1078f314((S1 *)v0);
        }
L1078f3a3:
        v10 = v10->f0;
    }
}
