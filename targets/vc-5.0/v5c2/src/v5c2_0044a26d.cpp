// 0x0044a26d OPEN flags=/O2 /Gr /Ow /Zp1 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; };
extern int g_0048fa3c;
int fn_004024a9(int);
int fn_004088c7(S1 *);
int fn_0040d254(S1 *);
int fn_004192a0(S4 *);
int fn_0040c7e5(S4 *, int);

void fn_0044a26d(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    int v4;
    S4 *v5;

    fn_004024a9(6);
    fn_004088c7(a);
    fn_0040d254(a);
    if (b) {
        v0 = a->f8;
        v1 = v0->f0;
        v2 = v1->f1c;
        if (v2) {
            v3 = v2;
            do {
                v4 = v3->f4;
                if (v4 != 0x131) {
                    if (v4 == 0x151) {
                        fn_004192a0(v3);
                    }
                } else {
                    fn_0040c7e5(v3, 0);
                }
                v5 = v3->f0;
                v3 = v5;
            } while (v3);
        }
    }
    g_0048fa3c = 0;
}
