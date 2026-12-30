// 0x0043d416 OPEN flags=/O2 /Gr /Ow size=142
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; S2 *f8; S2 *fc; unsigned short f10; short unk12; int unk14; int unk18; int f1c; int f20; int f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
extern unsigned int g_00497254;
int fn_004015d6(S1 *);
int fn_0040181e(int, int);
int fn_0043f055(int, short);
S3 *fn_0045c568(int, short, int, int, int);
void fn_0040180e(void);

int fn_0043d416(S1 *p1, int p2)
{
    int v5;
    S2 *v0;
    S2 *v1 = (v0 = p1->f14)->f8;

    for (; v1 != 0; v1 = v1->fc) {
        if (v1->f24 <= v0->f24) {
            if ((v1->f20 + v1->f24) < (v0->f20 + v0->f24)) {
                goto L0043d456;
            }
            if (fn_0040181e(g_00497254, v1->f1c) != 0) {
                if (v0 == v1) {
                    goto L0043d456;
                }
                fn_0043f055(v5 = fn_004015d6(p1), v1->f10);
                p1->f14 = fn_0045c568(0x135, p1->fa, v5, (int)fn_0040180e, p2)->f1c->f14;
                return 1;
            }
        }
L0043d456:
        ;
    }
    return 0;
}
