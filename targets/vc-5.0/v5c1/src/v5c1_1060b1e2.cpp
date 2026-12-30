// 0x1060b1e2 OPEN flags=/O2 size=151
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *fn_10602e2d(void); };
struct S2 { unsigned int f0; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4; unsigned int f8; short unkc; unsigned char fe_0 : 1; unsigned char fe_1 : 7; };
extern int g_106518b8;
extern int g_10654f28;
extern int g_1065eddc;
extern int g_1065f5dc;
extern int g_1065f5e0;
extern int g_106638a0[];
int fn_1060a430(void);
int fn_1060cd97(int);
int fn_106460be(int);
int fn_106460be(int, int);

int fn_1060b1e2(int p1, S2 *p2)
{
    S3 *v1;
    int v2;
    int v0 = g_10654f28;

    g_10654f28 = 0;
    g_1065eddc |= 0x2000;
    v1 = ((S1 *)&g_106518b8)->fn_10602e2d();
    g_1065eddc &= -0x2001;
    g_10654f28 = v0;
    if (v1->f0 != 7) {
        goto L1060b24b;
    }
    if (v1->fe_0 && p1) {
        fn_106460be(2);
    }
    if (p2) {
        v2 = v1->f8;
        p2->f0 = 0;
        do {
            return v2;
L1060b24b:
            if (v1->f0 != 0x44) {
                if (p1 != 0) {
                    fn_106460be(6, g_106638a0[v1->f0]);
                }
                fn_1060a430();
                if (p1) {
                    g_1065f5e0 = 3;
                    g_1065f5dc = 3;
                }
                return 0;
            }
            if (!(v2 = fn_1060cd97(p1))) {
                fn_1060a430();
                if (p1) {
                    g_1065f5e0 = 3;
                    g_1065f5dc = 3;
                }
                return 0;
            }
        } while (!p2);
        p2->f0 = 1;
        return v2;
    }
    return v1->f8;
}
