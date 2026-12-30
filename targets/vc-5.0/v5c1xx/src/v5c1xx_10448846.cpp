// 0x10448846 OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; int unk8; int unkc; S1 *f10; S1 *f14; };
int fn_104065c0(int, S1 *, int, int);
int fn_10410187(int, int, int);
int fn_1041a2d8(S1 *, int);
S1 *fn_104213ec(int, S1 *, S1 *);
int fn_10422f9d(S1 *);
int fn_1043ed20(void);
S1 *fn_1043ed4d(int, int);

int fn_10448846(S1 *p1)
{
    S1 *v2;
    S1 *v4;
    S1 *v0;
    S1 *v1;
    S1 *v3;
    int v6;

    if (p1 && (v0 = p1->f10)) {
        v1 = p1->f14;
        if (!fn_10422f9d(v0) && (v0->f0 != 6)) {
            v2 = fn_104213ec(0x34, v3 = fn_1043ed4d(fn_1043ed20(), v0->f4), v0);
            v4 = fn_104213ec(0x34, v2, v1);
            return fn_104065c0(0x37, v4, v6 = fn_10410187(0x3d, v0->f4, fn_1041a2d8(v3, 0)), v0->f4);
        }
        return fn_104065c0(0x37, p1, fn_1041a2d8(v0, 0), v0->f4);
    }
    return 0;
}
