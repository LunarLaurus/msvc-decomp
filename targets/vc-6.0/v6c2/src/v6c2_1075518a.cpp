// 0x1075518a OPEN flags=/O2 /Gr /Ow size=12
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; char f4; char unk5; char unk6; unsigned char f7_0 : 1; unsigned char f7_1 : 1; unsigned char f7_2 : 6; int unk8; int unkc; int unk10; int f14; };
struct S7 { int unk0; int f4; };
struct S8 { int f0; };
S7 *fn_10756ed5(S4 *, S5 *, S8 *);
int fn_10788fab(S7 *, S4 *);

void fn_1075518a(S1 *p1)
{
    S2 *v0;
    S4 *v3;
    S7 *v7;
    S8 loc4;

    v0 = p1->f18;
    if (!v0) {
        return;
L10755196:
        v0 = v0->f0;
        if (!v0) {
            return;
        }
    }
    if ((1 << v0->f8) & 6) {
        v3 = v0->f14->f14;
        if (v3) {
            if (v3->f4 == 0x15a) {
                while (1) {
                    if (!((1 << v3->f18->f8) & 6) || ((v3->f18->f14->f4 != 3) || (v3->f18->f14->f14 != 0) || !v3->f18->f14->f7_1)) {
                        goto L10755196;
                    }
                    v7 = fn_10756ed5(v3, v3->f18, &loc4);
                    if (v7->f4 != 0x1aa) {
                        goto L10755196;
                    }
                    fn_10788fab(v7, v3);
                    goto L10755196;
L10788f8d:
                    if (v3->f4 != 0x16a) {
                        goto L10755196;
                    }
                }
                goto L10755196;
            }
            goto L10788f8d;
        }
        goto L10755196;
    }
    goto L10755196;
}
