// 0x10707ca8 OPEN flags=/O2 /Gr /Ow size=180
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S1 *f18; };
int fn_10707d5c(S1 *, int);
S1 *fn_107089b8(int, int);
S1 *fn_10708e3e(S1 *, int);
int fn_1070919c(S1 *);
S1 *fn_1070c312(S1 *, S1 *, int);

S1 *fn_10707ca8(S1 *p1, int p2, int p3)
{
    S1 *v7;
    int v4;
    S1 *v0;
    S1 *v2;
    S1 *v3;
    S1 *v5;

L10707cb7:
    for (v0 = p1->f18; v0; v0 = v7) {
        v7 = v0->f0;
        if (!((1 << v0->f8) & 0xffe)) {
            v2 = fn_10707ca8(v0, (int)p1, p3);
            if (!(!p3 || (v2->f4 != 0x15f)) && (v3 = fn_1070c312(p1, v2, p2))) {
                if (v3 != p1) {
                    fn_10707ca8(p1, (int)v3, p3);
                    return v3;
                }
                goto L10707cb7;
            }
            goto L10707cd2;
        }
L10707cd2:
        ;
    }
    v5 = fn_107089b8(v4 = fn_10707d5c(p1, p2), p2);
    if (!((p3 == 0) && (v5->f4 != 0x17d))) {
        fn_1070919c(v5 = fn_10708e3e(v5, p2));
    }
    return v5;
}
