// 0x0044d20e OPEN flags=/O2 /Gr /Ow size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0040220a(S1 *);
int fn_0043b233(S2 *);
S1 *fn_0044d254(void);
S1 *fn_0044d254(int);
int fn_00450a09(int, S1 *);

void fn_0044d20e(int p1)
{
    S1 *v1;
    S2 *v2;

    if (v1 = fn_0044d254(p1)) {
        goto L10762d1e;
L10762d06:
        for (v2 = v2->f0; !v2; v2 = v1->f18) {
            fn_0040220a(v1);
            if (!(v1 = fn_0044d254())) {
                goto L10762d3c;
            }
L10762d1e:
            ;
        }
        if (fn_0043b233(v2)) {
            fn_00450a09(v2->f14, v1);
            goto L10762d06;
        }
        goto L10762d06;
L10762d3c:
        ;
    }
}
