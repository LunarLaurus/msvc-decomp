// 0x1060ab9e OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; unsigned int fc_0 : 24; unsigned int fc_24 : 8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S3 { S1 *fn_1060ac32(int, int); };
extern int g_10654b3c;
extern int g_10655924;
extern S2 *g_1065d130;
extern int g_1065e224;
extern int g_1065e228;
extern S3 *g_1065e4f4;
int fn_1060ad0f(int);
int fn_1060ad84(S1 *, int, int, int);
int fn_10611f8c(int);
int fn_1063d989(int, int);
int fn_10646189(int, int, int);

int fn_1060ab9e(int p1, int p2, int p3, int p4, int p5)
{
    S1 *v0;
    int v1;

    if ((v0 = g_1065e4f4->fn_1060ac32(p1, p2))->fc_24) {
        return -3;
    }
    if (p3 == 2) {
        fn_10611f8c(g_10655924);
        fn_1060ad84(v0, p3, g_1065e228, p4);
        return -2;
    }
    if (!p1) {
        v1 = g_1065d130->f10;
    } else if ((v1 = fn_1060ad0f(p1)) == -1) {
        if (p3 == 1) {
            v1 = fn_10646189(0x53, 0x155, p1);
        }
        return -1;
    }
    fn_1060ad84(v0, p3, v1, p4);
    if (p1) {
        if (!p5) {
            return v1;
        }
        if (g_10654b3c != 0) {
            fn_1063d989(g_1065e224, p1);
        }
    }
    return v1;
}
