// 0x00459a13 OPEN flags=/O2 /Gr /Ow size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S2 *f18; S3 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S6 *f1c; };
struct S6 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_00401471(int, __int64);
S5 *fn_00401537(int, short, S3 *, S2 *, int, S1 *);
int fn_0040220a(S1 *);
int fn_00402763(S5 *, S6 *, S3 *);
int fn_0043741c(S1 *, S2 *);
int fn_004413bb(S7 *, S5 *);
int fn_0045211b(S2 *);
S5 *fn_004563ae(int, short, S3 *, S2 *, int, int, S1 *);
int fn_0045e2f6(S1 *, S3 *);
void fn_0040180e(void);

char fn_00459a13(S1 *p1)
{
    S3 *v2;
    S2 *v0;
    S5 *v3;
    S3 *v1;
    unsigned short v5;
    S5 *v7;

    if (((1 << (v0 = p1->f18)->f8) & 6) && v0->f14->f14) {
        if ((v1 = p1->f1c) == 0) {
            fn_0045211b(v0);
        } else {
            fn_0045e2f6(p1, v1);
            fn_00402763(v3 = v0->f14->f14, v3->f1c, v1);
            if (!(!((1 << v1->f8) & 6) || !v1->f14->f14)) {
                fn_004413bb(v3->f1c->f14, v3);
            }
        }
    } else if ((v2 = p1->f1c) != 0) {
        fn_0045e2f6(p1, v2);
        fn_0043741c(p1, v0);
        if (((v5 = p1->fa) & 0xf000) != 0x5000) {
            v7 = fn_00401537(0x131, v5, v2, v0, (int)fn_0040180e, p1);
            goto L0047724f;
        }
        v7 = fn_004563ae(0x13f, v5, v2, v0, fn_00401471(0x1004, v5 & 0xfff), (int)fn_0040180e, p1);
L0047724f:
        if (!((1 << v7->f1c->f8) & 6) || !v7->f1c->f14->f14) {
            return fn_0040220a(p1);
        }
        fn_004413bb(v7->f1c->f14, v7);
    }
    return fn_0040220a(p1);
}
