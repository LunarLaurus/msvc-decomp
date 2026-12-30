// 0x10750153 OPEN flags=/O2 /Gr /Ow size=228
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S3 *f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S3 *f18; S3 *f1c; };
S5 *fn_10701500(int, short, S3 *, int, S5 *);
S5 *fn_10701dd3(int, short, S3 *, S3 *, int, S5 *);
int fn_1070bced(S3 *);
S3 *fn_1070bd5f(short);
void fn_107023ea(void);

void fn_10750153(S1 *p1, S2 *p2, int p3)
{
    S3 *v6;
    S5 *v8;
    S5 *v2;
    S5 *v7;
    S3 *v9 = p1->f0;

    if ((v2 = v9->f14->f14)->f4 == 0x15b) {
        if (((1 << v2->f18->f8) & 6) && (v2->f18->f14->f4 == 3)) {
            if (v2->f18->f14->f14 == 0) {
                if (v9->fa == v2->f18->fa) {
                    p2->f0 = fn_10701500(0x15b, v9->fa, v2->f18, (int)fn_107023ea, v2)->f1c;
                    return;
                }
            }
            goto L1075018b;
        }
    }
L1075018b:
    fn_1070bced(v6 = fn_1070bd5f(v9->fa));
    v7 = fn_10701dd3(0x15b, v9->fa, v6, v9, (int)fn_107023ea, v2);
    if (!p3) {
        p1->f0 = v6;
        p2->f0 = v6;
        return;
    }
    p1->f0 = (v8 = fn_10701500(0x15b, v6->fa, v6, (int)fn_107023ea, v7))->f1c;
    p2->f0 = fn_10701500(0x15b, v6->fa, v6, (int)fn_107023ea, v8)->f1c;
}
