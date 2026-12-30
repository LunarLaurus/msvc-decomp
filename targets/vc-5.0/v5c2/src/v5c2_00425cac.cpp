// 0x00425cac OPEN flags=/O2 /Gr /Ow size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; short f4; char unk6; char f7; int f8; };
extern unsigned int g_00490e81;
int fn_00425c1c(short, int);
int fn_004200f5(int);
int fn_0042032b(void);

void fn_00425cac(S1 *p1)
{
    int v0;
    int v1;
    char v2;
    int v4;
    int v6;

    v2 = (v0 = fn_0042032b()) & 0xf;
    if ((short)(v1 = v0 & 0x1000) == 0) {
L10730766:
        v4 = (v0 >> 4) & 0x1f;
        if (v2 == 6) {
            if (v4 == 0) {
                v4 = fn_004200f5(v1);
            }
            goto L10730773;
        }
L10730773:
        if (p1->f0 != 0x27) {
            p1->f4 = v6 = fn_00425c1c(v2, v4);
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
    if (*(char *)((int)&g_00490e81 + p1->f0 * 2) & 4) {
        p1->f7 |= 8;
    }
    goto L10730766;
}
