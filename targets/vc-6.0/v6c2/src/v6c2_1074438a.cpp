// 0x1074438a OPEN flags=/O2 /Gr /Ow /Zp1 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; };
extern int g_1079f0e0;
int fn_107011f5(int);
int fn_1070501b(S1 *);
int fn_107055f4(S1 *, int);
int fn_10710727(S4 *);
int fn_1070d901(S4 *, int);

void fn_1074438a(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    int v4;
    S4 *v5;

    fn_107011f5(6);
    fn_1070501b(a);
    fn_107055f4(a, 0);
    if (b) {
        v0 = a->f8;
        v1 = v0->f0;
        v2 = v1->f1c;
        if (v2) {
            v3 = v2;
            do {
                v4 = v3->f4;
                if (v4 != 0x15b) {
                    if (v4 == 0x17d) {
                        fn_10710727(v3);
                    }
                } else {
                    fn_1070d901(v3, 0);
                }
                v5 = v3->f0;
                v3 = v5;
            } while (v3);
        }
    }
    g_1079f0e0 = 0;
}
