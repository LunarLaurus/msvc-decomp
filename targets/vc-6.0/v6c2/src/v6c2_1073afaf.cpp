// 0x1073afaf OPEN flags=/O2 /Gr /Ow size=178
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// DagChkSymDefs in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; int f4; S2 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned short f14; };
extern S2 *g_1079f154;
extern int g_107adcd8;
int fn_10702632(int, S1 *);
int fn_107271ff(int, S1 *);
int fn_1073b17d(S3 *);
S3 *fn_1073b21f(int, int, int);
int fn_1073b266(S3 *, int, S1 *);
int fn_1073b4d9(S1 *, S3 *);

void fn_1073afaf(S1 *p1, int p2, int p3, int p4)
{
    int v0;
    S3 *v4;
    S2 *v6;

    for (v6 = g_1079f154; v6 != 0; v6 = v6->f8) {
        if (fn_10702632(v6->f0, p1) != 0) {
            goto L1073afdc;
        }
L1073afce:
        ;
    }
    return;
L1073afdc:
    if (p3 == 1) {
        goto L;
    }
    if (p3 == 4) {
        fn_1073b4d9(p1, v4 = fn_1073b21f(v0 = v6->f4, p2, p3));
        if (p1->f8 == (int)&g_107adcd8) {
            goto L1073afce;
        }
    } else if (p3 == 0x20) {
        v4 = fn_1073b21f(v6->f4, p2, p3);
        v4->f14 = 1;
    } else {
        v4 = fn_1073b21f(v6->f4, p2, p3);
    }
    goto Le;
L:
    v4 = fn_1073b21f(v6->f4, p2, p3);
    fn_1073b266(v4, v6->f0, p1);
Le:
    fn_1073b17d(v4);
    if (!fn_107271ff(v6->f0, p1)) {
        goto L1073afce;
    }
}
