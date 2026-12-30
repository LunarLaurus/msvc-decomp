// 0x10754f7e OPEN flags=/O2 /Gr /Ow size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; S2 *f8; int unkc[10]; unsigned int f34_0 : 12; unsigned int f34_12 : 1; unsigned int f34_13 : 19; };
struct S2 { S3 *f0; S4 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S5 { S6 *f0; };
struct S6 { S6 *f0; int f4; };
struct S7 { int f0; };
extern int g_1079bcf8;
int fn_107034c5(S6 *, S7 *);
int fn_10788fab(S6 *, int);

void fn_10754f7e(S1 *p1)
{
    S6 *v4;
    S6 *v5;
    S6 *v7;
    S7 loc4;

    if (g_1079bcf8 != 0) {
        if (p1->f34_12) {
            return;
        }
        g_1079bcf8 = 0;
        v4 = p1->f8->f4->f20;
        for (v5 = p1->f8->f0->f1c->f0; v5 != v4; v5 = v7) {
            v7 = v5->f0;
            if (v5->f4 == 0x1aa) {
                fn_10788fab(v5, fn_107034c5(v5, &loc4));
            }
        }
    }
}
