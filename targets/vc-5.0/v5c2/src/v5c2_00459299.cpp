// 0x00459299 OPEN flags=/O2 /Gr /Ow size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[13]; S4 *f34; };
struct S4 { int unk0[13]; unsigned int f34_0 : 14; unsigned int f34_14 : 1; unsigned int f34_15 : 17; };
extern int g_0048e004;
extern unsigned short g_0048e008;
extern int g_004910ec;
int fn_004120d4(S4 *);
int fn_00412d5c(S4 *);
int fn_0042a8aa(S4 *);
int fn_0042d635(S4 *);
unsigned int fn_0042d65a(S4 *);

int fn_00459299(S1 *p1)
{
    S4 *v1;

    if (!(v1 = p1->f20->f4->f34)->f34_14) {
        v1->f34_14 = 1;
        g_0048e004 = 0;
        g_0048e008 = 0;
        fn_004120d4(v1);
        fn_00412d5c(v1);
        g_004910ec = 1;
        fn_0042a8aa(v1);
        fn_0042d635(v1);
        fn_0042d65a(v1);
        return 1;
    }
    return 0;
}
