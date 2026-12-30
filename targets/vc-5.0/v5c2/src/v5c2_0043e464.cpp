// 0x0043e464 OPEN flags=/O2 /Gr /Ow size=152
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S3 *f1c; S1 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; S1 *f18; };
struct S3 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S5 { int unk0; unsigned char f4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_00401f05(S3 *, S4 *);
int fn_004022b4(S1 *, S4 *, S4 *);
int fn_00403381(S4 *);
unsigned char fn_0040c7e5(S1 *, int);

S1 *fn_0043e464(S2 *p1)
{
    S1 *v2;
    S1 *v0;
    S1 *v11;
    S1 *v1 = p1->f14;

    for (v0 = p1->f18; v1 != p1->f18->f0; v1 = v1->f0) {
        v0 = v1->f20;
        for (v11 = v1->f1c->f0; v11 != v1->f20; v0 = v1->f20) {
            if (v11->f4 == 0x131) {
                if (!((1 << v11->f1c->f8) & 6) || (v11->f1c->f14->f4 != 3) || (!((1 << v11->f18->f8) & 6) || (v11->f18->f14->f14 != 0)) || (((v2 = v11->f0)->f4 != 0x131) || ((fn_00401f05(v11->f1c, v2->f18) != 0) || (fn_00403381(v11->f18) != 0) || (fn_00403381(v2->f18) != 0)))) {
                    goto L0043e48c;
                }
                fn_004022b4(v2, v2->f18, v11->f18);
                fn_0040c7e5(v2, 1);
            }
L0043e48c:
            v11 = v11->f0;
        }
    }
    return v0;
}
