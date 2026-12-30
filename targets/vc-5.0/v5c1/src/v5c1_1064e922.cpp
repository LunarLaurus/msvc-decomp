// 0x1064e922 OPEN flags=/O2 size=317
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
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { S5 *f0; unsigned char f4; char unk5; short unk6; S6 *f8; S7 *fc; };
struct S2 { int unk0[12]; S8 *f30; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S9 *f10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; char unk1d; short unk1e; int f20; };
struct S4 { S3 *fn_1064c36b(int); };
struct S5 { S10 *f0; int unk4; unsigned char f8_0 : 1; unsigned char f8_1 : 7; };
struct S6 { int unk0; int unk4; int unk8; int unkc; S11 *f10; };
struct S7 { int unk0; int unk4; int unk8; int unkc; S12 *f10; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; S2 *f8; };
struct S10 { int unk0; int unk4; int unk8; int unkc; S13 *f10; };
struct S11 { int unk0; int unk4; S2 *f8; };
struct S12 { int unk0; int unk4; S2 *f8; };
struct S13 { int unk0; int unk4; S2 *f8; };
extern S2 *g_1065a04c;
extern S1 *g_1065a050;
extern S4 *g_1065e4f4;
int fn_1060865b(int, int, S3 *);
int fn_10618611(S3 *);
char fn_10618649(int);
int fn_106460be(int, int, int);
S3 *fn_1064c339(int, int);
int fn_1064ea5f(void);

int fn_1064e922(int p1)
{
    S2 *v1;
    S3 *v3;

    if (g_1065a04c) {
        if (g_1065a04c->f30 != 0) {
            v1 = g_1065a04c;
        } else {
L1064e934:
            if (!g_1065a050->f0->f0 || !g_1065a050->f0->f8_0) {
                if (g_1065a050->fc) {
                    v1 = g_1065a050->fc->f10->f8;
                } else {
                    if (g_1065a050->f8) {
                        v1 = g_1065a050->f8->f10->f8;
                        goto L1064e956;
                    }
                    v1 = 0;
                }
                goto L1064e956;
            }
            v1 = g_1065a050->f0->f0->f10->f8;
L1064e956:
            g_1065a04c = v1;
        }
        if (!v1 || !v1->f30) {
            goto L1064ea31;
        }
        for (v3 = fn_1064c339(v1->f30->f4 - 8, p1); ; v3 = g_1065e4f4->fn_1064c36b(p1)) {
            if (!v3 || ((v3->f0 < 1) || (v3->f0 > 14)) || (v3->f0 == 5) || ((v3->f0 != 2) && (v3->f0 != 3)) || (v3->f1c_0 == 3)) {
                fn_106460be(0x19b, p1, fn_1064ea5f());
                return 0;
            }
            if ((g_1065a04c = v3->f10->f8) == 0) {
                if (v3->f0 == 2) {
                    fn_1060865b(1, 0x191, v3);
                }
                g_1065a050->f4 = fn_10618649(fn_10618611(v3));
            }
            return v3->f20;
L1064ea31:
            ;
        }
        return 0;
    }
    goto L1064e934;
}
