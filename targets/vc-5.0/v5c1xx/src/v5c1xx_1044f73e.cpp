// 0x1044f73e OPEN flags=/O2 size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0[510]; S2 *f7f8; unsigned int f7fc; };
int fn_104420f5(S2 *, int, int, int);
int fn_1044b019(S1 *);
extern "C" __declspec(dllimport) int fwrite(S2 *, int, int, int);

int fn_1044f73e(S1 *p1, int p2, int p3)
{
    int v0;
    S2 *v1;
    int v2;

    v0 = 0;
    fn_1044b019(p1);
    if (!p1->f8) {
        goto L1044f7af;
    }
    v1 = p1->f8;
L1044f767:
    if (v1->f7fc != 0) {
        v2 = v1->f7fc;
        goto L1044f776;
    }
    v2 = 0x7f8;
L1044f776:
    if (p2) {
        fwrite(v1, 1, v2 & 0xffff, p2);
L1044f793:
        v0 += v2 & 0xffff;
        if (v1->f7f8 != 0) {
            v1 = v1->f7f8;
            goto L1044f767;
        }
L1044f7af:
        return v0;
    }
    if (p3) {
        fn_104420f5(v1, 1, v2 & 0xffff, p3);
    }
    goto L1044f793;
}
