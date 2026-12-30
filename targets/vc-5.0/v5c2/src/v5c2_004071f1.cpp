// 0x004071f1 OPEN flags=/O2 /Gr /Ow size=303
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int fc; int unk10; S2 *f14; S1 *f18; S5 *f1c; int unk20; S4 *f24; S4 *f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S7 *f14; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S6 *f24; S6 *f28; };
struct S6 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; S9 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; S10 *f14; };
struct S9 { int unk0; int unk4; int unk8; int fc; };
struct S10 { int unk0; int unk4; int unk8; int fc; };
int fn_00405301(S1 *);
int fn_004053bf(S1 *);
int fn_0040553c(S1 *);
S1 *fn_0040922a(S1 *, int);
void fn_00408d58(void);

void fn_004071f1(S1 *p1)
{
    S6 *v1;
    S1 *v8;
    S5 *v13;

    if (!((1 << p1->f8) & 0x7fe)) {
        for (v8 = p1->f18; v8 != 0; v8 = v8->f0) {
            if ((1 << v8->f8) & 6) {
                if (!v8->f14->f14) {
                    goto L00407222;
                }
                v8->fc = v8->f14->f14->fc;
            } else {
L00407222:
                if ((1 << v8->f8) & 0x60) {
                    if (v8->f24 && (!((1 << v8->f24->f8) & 6) || !v8->f24->f14->f14)) {
                        goto L00407227;
                    }
                    if (v8->f28 != 0) {
                        if ((1 << v8->f28->f8) & 6) {
                            if (v8->f28->f14->f14 != 0) {
                                goto L004072d0;
                            }
                        }
                        goto L00407227;
                    }
L004072d0:
                    if (v8->f24 == v8->f28) {
                        goto L00407227;
                    }
                    v8->fc = v8->f24->f14->f14->fc;
                } else {
L00407227:
                    if ((1 << v8->f8) & 0x7fe) {
                        v8->fc = fn_00405301(v8);
                    } else {
                        if (!fn_0040553c(v8)) {
                            goto L0040723d;
                        }
                        v8->f18 = fn_0040922a(v8->f18, (int)fn_00408d58);
                    }
                }
            }
L0040723d:
            ;
        }
        for (v13 = p1->f1c; v13 != 0; v13 = v13->f0) {
            if ((1 << v13->f8) & 0x60) {
                if (((v1 = v13->f24) && (!((1 << v1->f8) & 6) || !v1->f14->f14)) || ((v13->f28 && (!((1 << v13->f28->f8) & 6) || !v13->f28->f14->f14)) || (v1 == v13->f28))) {
                    goto L0040725d;
                }
                v13->fc = v1->f14->f14->fc;
            }
L0040725d:
            ;
        }
        if (fn_0040553c(p1) != 0) {
            p1->f18 = fn_0040922a(p1->f18, (int)fn_00408d58);
        }
        p1->fc = fn_00405301(p1) | fn_004053bf(p1);
    }
}
