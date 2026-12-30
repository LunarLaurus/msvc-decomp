// 0x0040dfb1 OPEN flags=/O2 /Gr /Ow size=338
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S5 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; };
struct S3 { int f0; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { S5 *f0; };
extern unsigned char g_0048d250[];
extern int g_00494400;
extern int g_00494758;
extern int g_00495bf8;
S2 *fn_0040249c(S1 *, S3 *);
int fn_0040d91a(S2 *, int);
int fn_0040e103(S4 *);
int fn_0040e117(S1 *, S4 *);
S1 *fn_0040e97f(S1 *);
char fn_00417e70(S2 *);
int fn_0042a493(S1 *, S5 *, int);
int fn_0042a583(S1 *, int);
int fn_00439d64(S1 *);
int fn_0043a3e4(S2 *, char);
int fn_00454fce(S1 *);
int fn_0047db01(S1 *);

S1 *fn_0040dfb1(S1 *p1)
{
    char v0;
    S2 *v8;
    S2 *v6;
    S3 loc20;
    S4 loc16;

    if (!p1->f9_0) {
        return p1;
    }
    if (p1->f8 == 0x14) {
        fn_0047db01(p1);
        return p1;
    }
    fn_0040e103(&loc16);
    fn_0040e117(p1, &loc16);
    if (loc16.f0 != 0) {
        if (loc16.f0 & 1) {
            fn_0042a583(p1, loc16.f4 * 5 * 16 + (int)&g_00494758);
        }
        if (loc16.f0 & 2) {
            fn_0042a493(p1, p1->f18, loc16.f8 * 5 * 16 + (int)&g_00494758);
        }
        if (loc16.f0 & 4) {
            fn_0042a493(p1, p1->f18->f0, loc16.fc * 5 * 16 + (int)&g_00494758);
        }
        if (loc16.f0 & 8) {
            goto L0040e0f3;
        }
        if (((unsigned int)p1->f4 > 0) && ((unsigned int)p1->f4 < 283) && (*(char *)((int)&g_00494400 + p1->f4 * 2) & 0x40) && (loc16.f0 & 2)) {
L0040e0f3:
            fn_00439d64(p1);
        }
        if (!(loc16.f0 & 0x10)) {
            goto L0040dfe8;
        }
        fn_00454fce(p1);
        if (p1->f4 != 0x2f) {
            return fn_0040e97f(p1);
        }
        v0 = fn_00417e70(v6 = fn_0040249c(p1, &loc20));
        fn_0043a3e4(v6, g_0048d250[v0 & 0xff]);
        if (((v8 = v6->f0)->f8 != 0x10) || !fn_0040d91a(v8, (int)&g_00495bf8)) {
            return fn_0040e97f(p1);
        }
        fn_0043a3e4(v8, g_0048d250[(v0 = fn_00417e70(v8)) & 0xff]);
    }
L0040dfe8:
    return fn_0040e97f(p1);
}
