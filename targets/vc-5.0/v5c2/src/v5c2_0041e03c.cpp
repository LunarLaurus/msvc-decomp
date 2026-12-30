// 0x0041e03c OPEN flags=/O2 /Gr /Ow size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
int fn_0040180e(S1 *, S1 *);
int fn_0040254b(S1 *);

void fn_0041e03c(S1 *p1)
{
    int v5;
    S1 *v4;
    S2 *v7;

    if (v7 = p1->f18) {
        goto L0041e059;
        do {
            if (v5 == 0x13e) {
                goto L0041e07b;
            }
L0041e051:
            p1 = v4;
            do {
                if (!(v7 = v7->f0)) {
                    goto L0041e091;
                }
L0041e059:
                ;
            } while (!((1 << v7->f8) & 6) || !(v4 = v7->f14->f14));
        } while ((v5 = v4->f4) != 0x130);
L0041e07b:
        if (v4->f0 == p1) {
            goto L0041e051;
        }
        fn_0040254b(v4);
        fn_0040180e(p1, v4);
        goto L0041e051;
L0041e091:
        ;
    }
}
