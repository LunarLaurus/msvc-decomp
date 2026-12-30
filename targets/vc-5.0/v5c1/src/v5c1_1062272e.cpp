// 0x1062272e OPEN flags=/O2 size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0[510]; S2 *f7f8; unsigned int f7fc; };
int fn_1060d0d8(S2 *, int, int, int);
unsigned char fn_10611f8c(S1 *);
extern "C" __declspec(dllimport) int fwrite(S2 *, int, int, int);

int fn_1062272e(S1 *p1, int p2, int p3)
{
    int v2;
    S2 *v1;
    int v0 = 0;

    fn_10611f8c(p1);
    if (!(v1 = p1->f8)) {
        goto L1062279f;
    }
L10622757:
    if (v1->f7fc != 0) {
        v2 = v1->f7fc;
        goto L10622766;
    }
    v2 = 0x7f8;
L10622766:
    if (p2) {
        fwrite(v1, 1, v2 & 0xffff, p2);
L10622783:
        v0 += v2 & 0xffff;
        if (v1->f7f8 != 0) {
            v1 = v1->f7f8;
            goto L10622757;
        }
L1062279f:
        return v0;
    }
    if (p3) {
        fn_1060d0d8(v1, 1, v2 & 0xffff, p3);
    }
    goto L10622783;
}
