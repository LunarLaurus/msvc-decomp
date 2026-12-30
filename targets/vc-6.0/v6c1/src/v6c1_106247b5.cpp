// 0x106247b5 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; unsigned short f2_0 : 5; unsigned short f2_5 : 5; unsigned short f2_10 : 6; int unk4; int unk8; int fc; };
int fn_106247f7(S1 *);
int fn_10624ead(S1 *);
int fn_106257bc(S1 *);

int fn_106247b5(S1 *p1)
{
    int v0;

    if (v0 = p1->fc) {
        for (; ; p1->fc = v0 = fn_106247f7(p1)) {
            return v0;
L106247c3:
            if ((bool)((*(unsigned short *)&p1->f0 >> 7) & 1)) {
                return fn_10624ead(p1);
            }
            if (p1->f2_5) {
                return fn_106257bc(p1);
            }
        }
        return fn_106257bc(p1);
    }
    goto L106247c3;
}
