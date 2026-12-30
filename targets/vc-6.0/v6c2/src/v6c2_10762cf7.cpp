// 0x10762cf7 OPEN flags=/O2 /Gr /Ow size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_107020fe(S1 *);
int fn_1074586b(S2 *);
S1 *fn_10762d3f(void);
S1 *fn_10762d3f(int);
int fn_10763151(int, S1 *);

void fn_10762cf7(int p1)
{
    S1 *v1;
    S2 *v2;

    if (v1 = fn_10762d3f(p1)) {
        goto L10762d1e;
L10762d06:
        for (v2 = v2->f0; !v2; v2 = v1->f18) {
            fn_107020fe(v1);
            if (!(v1 = fn_10762d3f())) {
                goto L10762d3c;
            }
L10762d1e:
            ;
        }
        if (fn_1074586b(v2)) {
            fn_10763151(v2->f14, v1);
            goto L10762d06;
        }
        goto L10762d06;
L10762d3c:
        ;
    }
}
