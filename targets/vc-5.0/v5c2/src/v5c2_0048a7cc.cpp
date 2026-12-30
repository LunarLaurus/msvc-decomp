// 0x0048a7cc OPEN flags=/O2 /Gr /Ow size=154
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; unsigned int f18; };
struct S3 { int f0; };
int fn_00407dfb(S1 *, S2 *, S3 *);
int fn_0040ed49(S2 *);
int fn_0045d2a5(int, S1 *);
int fn_0045cff3(S1 *);

int fn_0048a7cc(int p1, S1 *p2, S1 *p3)
{
    int v1;
    int v0;
    int v2;
    S1 *v3;
    S2 *v7;
    S3 loc4;

    v2 = 0;
    v1 = 0;
    v3 = p2;
    do {
        if ((v3 = v3->f0)->f9_0) {
            if (++v1 > 0xa) {
                return 1;
            }
            if (!(v7 = v3->f18)) {
                goto L1078ee00;
            }
            do {
                if ((v7->f8 == 1) && (v7->f18 == p1)) {
                    if (fn_0040ed49(v7) != 0) {
                        goto L1078edf6;
                    }
                    v2 += fn_0045d2a5(v0 = fn_00407dfb(v3, v7, &loc4), p2);
                }
L1078edf6:
                v7 = v7->f0;
            } while (v7 != 0);
        }
L1078ee00:
        ;
    } while (v3 != p3);
    return fn_0045cff3(p2) >= v2;
}
