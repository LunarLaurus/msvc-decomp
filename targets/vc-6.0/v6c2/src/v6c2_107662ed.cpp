// 0x107662ed OPEN flags=/O2 /Gr size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; unsigned char f4; char unk5; short unk6; S6 *f8; };
struct S6 { S7 *f0; };
struct S7 { int unk0[15]; short unk3c; unsigned short f3e; };
extern int g_1079900c;
extern int g_107ac094;
int fn_10727518(int);
int fn_107527c8(S5 *, int, int, int);
int fn_10769f08(S4 *, char, int, int);
struct Locals0 { S4 *v2; S3 *v1; };

int fn_107662ed(S1 *p1, int p2, int p3, unsigned int p4)
{
    Locals0 v3;

    S3 *s = (S3 *)p1->f14;

    s = (S3 *)((S2 *)s)->f14;
    v3.v2 = s->f18;
    if (v3.v2->f8 == 3) {
        if (g_1079900c != 0) {
            if ((v3.v2->f14->f4 != 3) && (v3.v2->f14->f4 != 4) && (v3.v2->f14->f4 != 5) && (v3.v2->f14->f4 != 6)) {
                return fn_10727518(3);
            }
        }
        return fn_10727518(v3.v2->f14->f8->f0->f3e);
    }
    if (v3.v2->f8 != 2) {
        if (v3.v2->f8 != 1) {
            return fn_10727518(p3);
        }
    }
    return fn_10727518(g_107ac094 != 0 ? fn_10769f08(v3.v2, p2, p3, p4) : fn_107527c8(v3.v2->f14, p2, p3, p4));
}
