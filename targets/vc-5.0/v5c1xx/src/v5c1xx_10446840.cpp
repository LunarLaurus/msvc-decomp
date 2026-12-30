// 0x10446840 OPEN flags=/O2 size=148
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { unsigned char f0; unsigned char f1_0 : 4; unsigned char f1_4 : 1; unsigned char f1_5 : 3; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int f8; int unkc; S6 *f10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; char unk1d; short unk1e; S4 *f20; };
struct S4 { int unk0[14]; short unk38; char unk3a; unsigned char f3b_0 : 7; char f3b_7 : 1; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 1; unsigned char f3e_2 : 1; unsigned char f3e_3 : 5; unsigned char f3f_0 : 1; unsigned char f3f_1 : 7; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S8 *f20; };
struct S6 { S7 *f0; int unk4; short f8; };
struct S7 { int unk0; int unk4; S3 *f8; };
struct S8 { int unk0[15]; short unk3c; unsigned char f3e_0 : 3; unsigned char f3e_3 : 1; unsigned char f3e_4 : 4; };
extern int g_104befd8;
extern int g_104cc5b4;
extern int g_104ccf7c;
extern int g_104cd538;
unsigned char fn_10406784(S6 *);
S6 *fn_10410115(int, S7 *, int);
int fn_104155f8(S3 *);
S5 *fn_104337ff(S3 *);
S3 *fn_10440c53(S3 *, int);
int fn_1044c7af(S5 *, S3 *);
int fn_104918e0(int, S3 *);
int fn_104af24c(S3 *);

int fn_10446840(S2 *p1)
{
    S3 *v0;
    S3 *v2;
    S5 *v8;
    int v9;

    if ((v0 = p1->f10)->f0 == 0x12) {
        goto L104468ac;
    }
    for (v2 = 0; ; v0 = v0->f10->f0->f8) {
        if (v0->f1c_0 == 7) {
            if (fn_10406784(v0->f10) & -0x80) {
                v0 = (S3 *)((int *)g_104cc5b4)[v0->f10->f8 + 1];
            }
            goto L10446860;
        }
L10446860:
        if (v0->f20->f3e_0) {
            if (!v0->f20->f3f_0) {
                if (v0->f2_2 || v0->f20->f3e_2 || (((g_104cd538 >= 0) && (((S1 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f8 == v0->f8)) || v0->f3_2 || ((g_104ccf7c & 0x200000) || (g_104ccf7c & 0x20))) || !(v8 = fn_104337ff(v0))->f20->f3e_3) {
                    goto L1044686f;
                }
                fn_1044c7af(v8, v0);
            }
            goto L1044686f;
        }
L1044686f:
        if (!v0->f1_4) {
            fn_104918e0(0x202, v0);
            return 0;
        }
        if (v0->f20->f3b_7) {
            fn_104af24c(v0);
            return 0;
        }
        p1->f0 = 6;
        v9 = fn_104155f8(v0);
        if (v2 != 0) {
            v2->f10 = fn_10410115(0, v2->f10->f0, v9);
            return 1;
        }
        p1->f10 = fn_10440c53(v0, v9);
        return 1;
L104468ac:
        v2 = v0;
    }
    return 1;
}
