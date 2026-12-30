// 0x10428029 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; unsigned short f2_0 : 5; unsigned short f2_5 : 5; unsigned short f2_10 : 6; int unk4; int unk8; int fc; };
int fn_1042d833(S1 *);
int fn_1042e3a5(S1 *);
int fn_1042eaef(S1 *);

int fn_10428029(S1 *p1)
{
    int v0;

    if (v0 = p1->fc) {
        for (; ; p1->fc = v0 = fn_1042e3a5(p1)) {
            return v0;
L10428037:
            if ((bool)((*(unsigned short *)&p1->f0 >> 7) & 1)) {
                return fn_1042d833(p1);
            }
            if (p1->f2_5) {
                return fn_1042eaef(p1);
            }
        }
        return fn_1042eaef(p1);
    }
    goto L10428037;
}
