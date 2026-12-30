// 0x00433d73 OPEN flags=/O2 /Gr /Ow size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int f4; int unk8; int fc; int unk10; S2 *f14; int unk18; S2 *f1c; };
struct S2 { int unk0; unsigned char f4; };
extern int g_00491068;
extern int g_0049106c;
int fn_00436904(S2 *);

void fn_00433d73(S1 *p1, int p2)
{
    S2 *v2;

    while (p1 != 0) {
        if (p1->f4 == 0x120) {
            v2 = p1->f14;
L00433da2:
            if (!(g_0049106c && (v2->f4 == 5)) && (!g_00491068 || (v2->f4 == 5))) {
                p1->fc = 0;
            } else {
                p1->fc = fn_00436904(v2) + p2;
            }
            goto L00433d94;
        }
        if (p1->f4 == 0x124) {
            v2 = p1->f1c;
            goto L00433da2;
        }
L00433d94:
        p1 = p1->f0;
    }
}
