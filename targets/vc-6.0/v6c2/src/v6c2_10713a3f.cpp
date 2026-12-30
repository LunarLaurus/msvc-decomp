// 0x10713a3f OPEN flags=/O2 /Gr /Ow size=197
// OPEN: size differs: is 160 bytes, declared 197.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; S5 *f18; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S7 *f14; S5 *f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { int unk0; char f4; };
struct S6 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S7 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S1 *f14; };
struct S8 { S3 *f0; };
int fn_107034c5(S1 *, S8 *);
S3 *fn_10713b04(S1 *);

void fn_10713a3f(S1 *p1)
{
    S3 *v1;
    S2 *v0;
    S5 *v5;
    S8 loc4;

    v0 = p1->f1c;
    v1 = fn_10713b04(p1);
    loc4.f0 = v1;
    if (!v1) {
        return;
    }
    if (v1->f18->f4 == 1) {
        goto L1076cf0f;
    }
    for (v5 = p1->f1c->f18; 1; v0 = 0) {
L10713a6f:
        if (!(!v0 || (v0->f8 != 1))) {
            if (v0->f14->f4 != 3) {
                goto L10713a8f;
            }
            if (v0->f14->f14) {
                v0->f18 = v5;
                v1 = loc4.f0;
            }
        }
L10713a8f:
        if (v1) {
            if (v1->f8 != 1) {
                return;
            }
            if (v1->f14->f4 == 3) {
                if (v1->f14->f14) {
                    v1->f18 = v5;
                    v0 = loc4.f0->f14->f14->f1c;
                    v1 = fn_10713b04(loc4.f0->f14->f14);
                    loc4.f0 = v1;
                    goto L10713a6f;
                }
                return;
            }
        }
        return;
L1076cf0f:
        v5 = p1->f18->f18;
        fn_107034c5(p1, &loc4);
        v1 = loc4.f0;
    }
}
