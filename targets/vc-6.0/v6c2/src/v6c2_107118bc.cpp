// 0x107118bc OPEN flags=/O2 /Gr /Ow size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
int fn_10711430(S1 *, S4 *, S1 *);

void fn_107118bc(S1 *a)
{
    S1 *v4;
    S4 *v2;

    v2 = a->f8->f0->f1c;
    if ((v2)) {
        goto L107118df;
L107118d9:
        v2 = v2->f0;
        if (v2) {
L107118df:
            if (v2->f8 == 0x19) {
                    v4 = v2->f14;
                    goto L107118e5;
                goto L107118d9;
            }
            v4 = v4;
L107118e5:
            if (v2->f4 != 0x17d) {
                if (v2->f4 != 0x1ab) {
                    goto L107118d9;
                }
            }
            fn_10711430(a, v2, v4);
            goto L107118d9;
        }
    }
    ;
}
