// 0x104377c8 OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[9]; S2 *f24; };
struct S2 { int unk0[16]; char unk40; unsigned char f41; };
int fn_10439e78(int, S1 *, int, int);

unsigned int fn_104377c8(int p1, S1 *p2, unsigned int p3)
{
    int v1;
    int v0;

    v0 = 0;
    for (v1 = 1; ; v1++) {
        if (!(p2->f24->f41 & (1 << v1))) {
            v0 += fn_10439e78(p1, p2, p3, v1);
            goto L104377ec;
        }
L104377ec:
        if ((v1 + 1) > 4) {
            return v0;
        }
    }
}
