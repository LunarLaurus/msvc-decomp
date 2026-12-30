// 0x10619876 OPEN flags=/O2 size=195
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S2 { S3 *fn_10602bae(int); };
struct S3 { int f0; int f4; };
struct S4 { int fn_10607cd0(int); };
struct S5 { int fn_10619944(void); };
extern int g_1065d46c;
extern S4 *g_1065d4f8;
extern char g_1065da14;
extern int g_1065da18;
extern int g_1065db2c;
extern int g_1065db38;
extern char g_1065defc;
extern int g_1065df30;
extern int g_1065df34;
extern int g_1065df38;
extern int g_1065df3c;
extern short g_1065df48;
extern int g_1065ff44;
extern int g_106681d8;
extern char g_106691b8;
extern char g_106691b9;
extern int g_106692e4;
extern int g_106692f4;
int fn_10619939(void);
int fn_10619948(void);
int fn_10619956(S1 *);

S1 *fn_10619876(S1 *p1)
{
    S3 *v1;

    fn_10619939();
    g_1065df34 = g_1065df30;
    g_1065df38 = 0;
    g_1065df3c = 0;
    g_1065d46c = p1->f14->fn_10619944();
    g_1065da18 &= -0x801;
    if (!(g_1065da14 & 0x20)) {
        g_1065d4f8->fn_10607cd0(g_106692e4);
    }
    g_106691b8 = 1;
    g_106691b9 = 1;
    g_1065df48 = 1;
    g_106692f4 = 0;
    if (g_1065db38 == g_1065ff44) {
        goto L10633c88;
    }
    for (v1 = ((S2 *)&g_1065db2c)->fn_10602bae(g_1065ff44);;) {
        g_106681d8 = v1->f4 - v1->f0 + g_1065ff44;
        fn_10619948();
        fn_10619956(p1);
        g_1065defc = 0;
        return p1;
L10633c88:
        v1 = (S3 *)&g_1065db38;
    }
}
