// 0x10417dcc OPEN flags=/O2 size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { unsigned int f0; int f4; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { unsigned char f0; char unk1; short unk2; int f4; int unk8; int unkc; unsigned int f10; };
struct S4 { int unk0; int unk4; short f8; };
struct S5 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S6 { int unk0[15]; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 1; unsigned char f3e_2 : 1; unsigned char f3e_3 : 5; unsigned char f3f_0 : 1; unsigned char f3f_1 : 7; unsigned char f40_0 : 2; unsigned char f40_2 : 1; unsigned char f40_3 : 5; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S8 *f20; };
struct S8 { int unk0[15]; short unk3c; unsigned char f3e_0 : 3; unsigned char f3e_3 : 1; unsigned char f3e_4 : 4; };
extern int g_104befd8;
extern int g_104c06d8;
extern int g_104cc5b4;
extern int g_104ccf7c;
extern int g_104cd538;
int fn_10417e45(S4 *, int);
S7 *fn_104337ff(S5 *);
int fn_1044c7af(S7 *, S5 *);
int fn_104918e0(int, S5 *);
S3 *fn_1049e3e7(int, S4 *, S3 *);
int fn_104b415b(S4 *);

S3 *fn_10417dcc(S4 *p1, S3 *p2)
{
    S5 *v1;
    int v0;
    S7 *v7;
    S1 *v9;

    if (fn_10417e45(p1, p2->f4) != 0) {
        if ((v1 = (S5 *)((int *)g_104cc5b4)[p1->f8 + 1])->f20->f3e_0) {
            if (v1->f20->f3f_0) {
                goto L10417e0f;
            }
            if (v1->f2_2) {
                goto L10417e18;
            }
            if (v1->f20->f3e_2 || (((g_104cd538 >= 0) && (((S2 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f8 == v1->f8)) || (v1->f3_2 || ((g_104ccf7c & 0x200000) || (g_104ccf7c & 0x20)))) || !(v7 = fn_104337ff(v1))->f20->f3e_3) {
                goto L10417e0f;
            }
            fn_1044c7af(v7, v1);
        }
L10417e0f:
        if (!v1->f2_2) {
            if (g_104c06d8 == 0) {
                fn_104918e0(0x1b, v1);
            }
            v1->f3_2 = 1;
            return 0;
        }
L10417e18:
        if (v1->f20->f40_2) {
            return p2;
        }
        if (p2->f0 != 0x77) {
            goto L1045ddcc;
        }
        if ((v9 = (S1 *)(p2->f10 + 0x10))->f0 == 0xde) {
            if (v9->f4 != 0) {
                return 0;
            }
L1045ddcc:
            if ((v0 = fn_104b415b(p1)) == 0) {
                fn_104918e0(0x22e, v1);
                return p2;
            }
            return fn_1049e3e7(v0, p1, p2);
        }
    }
    return 0;
}
