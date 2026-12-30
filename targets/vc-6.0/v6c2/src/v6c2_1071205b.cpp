// 0x1071205b OPEN flags=/O2 /Gr /Ow size=360
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S5 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; };
struct S3 { int f0; };
struct S4 { int f0; int f4; int f8; unsigned int fc; };
struct S5 { S5 *f0; };
extern int g_107a049c;
extern unsigned char g_107a09dc[];
extern int g_107ac730;
extern int g_107adcd8;
int fn_10701838(S1 *);
S2 *fn_107034c5(S1 *, S3 *);
int fn_107121c3(S4 *);
int fn_107121d7(S1 *, S4 *);
S1 *fn_10712912(S1 *);
int fn_10713370(S1 *, S5 *, int);
char fn_10713651(S2 *);
int fn_10713a12(S1 *);
int fn_1071404c(S2 *, int);
int fn_1071ff00(S1 *, int);
int fn_10722660(S2 *, char);
int fn_1076deee(S1 *);

S1 *fn_1071205b(S1 *p1)
{
    S2 *v1;
    S2 *v0;
    S3 loc20;
    char v10;
    S4 loc16;

    if (!p1->f9_0) {
        return p1;
    }
    if (p1->f8 == 0x15) {
        fn_1076deee(p1);
        return p1;
    }
    fn_107121c3(&loc16);
    fn_107121d7(p1, &loc16);
    if (loc16.f0 != 0) {
        if (loc16.f0 & 1) {
            fn_1071ff00(p1, (loc16.f4 * 8 - loc16.f4) * 3 * 4 + (int)&g_107ac730);
        }
        if (loc16.f0 & 2) {
            fn_10713370(p1, p1->f18, (loc16.f8 * 8 - loc16.f8) * 3 * 4 + (int)&g_107ac730);
        }
        if (loc16.f0 & 4) {
            fn_10713370(p1, p1->f18->f0, (loc16.fc * 8 - loc16.fc) * 3 * 4 + (int)&g_107ac730);
        }
        if (loc16.f0 & 8) {
            goto L107121b3;
        }
        if (((unsigned int)p1->f4 > 0) && (((unsigned int)p1->f4 < 324) && (*(char *)((int)&g_107a049c + p1->f4 * 4) & 0x40) && (loc16.f0 & 2))) {
L107121b3:
            fn_10713a12(p1);
        }
        if (!(loc16.f0 & 0x10)) {
            goto L10712092;
        }
        fn_10701838(p1);
        if (p1->f4 != 0x2f) {
            goto L10712092;
        }
        v1 = fn_107034c5(p1, &loc20);
        fn_10722660(v1, g_107a09dc[(v10 = fn_10713651(v1)) & 0xff]);
        if (((v0 = v1->f0)->f8 != 0x11) || !fn_1071404c(v0, (int)&g_107adcd8)) {
            goto L10712092;
        }
        fn_10722660(v0, g_107a09dc[(v10 = fn_10713651(v0)) & 0xff]);
    }
L10712092:
    return fn_10712912(p1);
}
