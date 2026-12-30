// 0x1061b0f3 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; short f2; };
struct S2 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; };
int fn_1061a85a(int, S1 *, S2 *);
int fn_1061b164(S1 *, S2 *);
int fn_1061baa9(int, S2 *, S1 *);
int fn_1061c1a3(int, S1 *, S2 *);
int fn_1063189c(S1 *, S2 *);
int fn_1063198c(int);

int fn_1061b0f3(int p1, S1 *p2, S2 *p3)
{
    if (!p3) {
        return 0;
    }
    if (((p2->f2 & 0x18) == 0x18) || ((p2->f2 & 0x18) == 8)) {
        return fn_1063198c(fn_1063189c(p2, p3));
    }
    if (p3->f1_0 == 3) {
        fn_1061baa9(p1, p3, p2);
        return fn_1061c1a3(p1, p2, p3);
    }
    if ((char)p1 != 0x64) {
        if ((char)p1 == 1) {
            goto L1061b132;
        }
        fn_1061a85a(p1, p2, p3);
    }
L1061b132:
    return fn_1061b164(p2, p3);
}
