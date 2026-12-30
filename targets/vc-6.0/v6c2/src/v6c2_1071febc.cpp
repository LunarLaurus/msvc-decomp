// 0x1071febc OPEN flags=/O2 /Gr /Ow size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char unk8; char f9; };
int fn_10713f53(S2 *, int);
int fn_1071404c(S2 *, int);

int fn_1071febc(S1 *a, S2 *b, int c)
{
    S2 *v3;

    v3 = a->f0;
    if (v3 == b) {
L1071fec7:
        return v3 != b;
    }
    for (;;) {
        if ((1 & v3->f9)) {
            if ((fn_10713f53(v3, c)) || (fn_1071404c(v3, c))) {
                goto L1071fec7;
            }
        }
        v3 = v3->f0;
        if (v3 == b) {
            goto L1071fec7;
        }
    }
}
