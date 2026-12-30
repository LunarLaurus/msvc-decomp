// 0x10730746 OPEN flags=/O2 /Gr /Ow size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; short f4; char unk6; char f7; int f8; };
extern unsigned int g_107a2e8d;
int fn_107306af(short, int);
int fn_10741b10(int);
int fn_10741be0(void);

void fn_10730746(S1 *p1)
{
    int v0;
    int v1;
    char v2;
    int v4;
    int v6;

    v2 = (v0 = fn_10741be0()) & 0xf;
    if ((short)(v1 = v0 & 0x1000) == 0) {
L10730766:
        v4 = (v0 >> 4) & 0x1f;
        if (v2 == 6) {
            if (v4 == 0) {
                v4 = fn_10741b10(v1);
            }
            goto L10730773;
        }
L10730773:
        if (p1->f0 != 0x27) {
            p1->f4 = v6 = fn_107306af(v2, v4);
            if ((v6 & 0xf000) == 0x5000) {
                goto L107307a4;
            }
        }
        while (1) {
            return;
L107307a4:
            p1->f8 = v4;
        }
    }
    if (*(char *)((int)&g_107a2e8d + p1->f0 * 2) & 4) {
        p1->f7 |= 8;
    }
    goto L10730766;
}
