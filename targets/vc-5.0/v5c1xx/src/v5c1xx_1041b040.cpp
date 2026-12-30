// 0x1041b040 OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { S2 *f0; };
extern unsigned char g_104ccf78;
extern unsigned char g_104cf298[];
int fn_1041458f(S2 *);
int fn_10418a86(S2 *);
int fn_1041b18e(int, S1 *, S2 *, int, int);
int fn_1042088a(int, int, int, int, int);
int fn_104918e0(int, int, int, int);

int fn_1041b040(int p1, S1 *p2, S2 *p3, int p4, int p5)
{
    int v0;
    S2 *v1;

    v1 = p3;
    v0 = p1 & 0xff;
    p3 = p3->f10->f0;
    if (g_104cf298[v0] == 0x64) {
        goto L1041b093;
    }
    fn_1041458f(v1);
L1041b079:
    return fn_1041b18e(p1, p2, p3, p4, p5);
L1041b093:
    if (fn_10418a86(v1) != 0) {
        goto L1041b079;
    }
    if ((char)p1 != -0x32) {
        goto L1045fbf7;
    }
L1045fbdf:
    fn_104918e0(0xf3, v0, p2->f4, p5);
    goto L1041b079;
L1045fbf7:
    if (g_104ccf78 & 1) {
        fn_1042088a(3, 0xf3, v0, p2->f4, p5);
        goto L1041b079;
    }
    goto L1045fbdf;
}
