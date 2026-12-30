// 0x10755ca9 OPEN flags=/O2 /Gr /Ow size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[13]; S4 *f34; };
struct S4 { int unk0[13]; unsigned int f34_0 : 14; unsigned int f34_14 : 1; unsigned int f34_15 : 17; };
extern int g_107ac354;
extern short g_107ac360;
extern int g_107ae098;
int fn_10719d26(S4 *);
int fn_10719f28(S4 *);
int fn_107335c3(S4 *);
int fn_107375bf(S4 *);
int fn_107378e9(S4 *);

int fn_10755ca9(S1 *p1)
{
    S4 *v2;

    if ((v2 = p1->f20->f4->f34)->f34_14) {
        return 0;
    }
    v2->f34_14 = 1;
    g_107ac354 = 0;
    g_107ac360 = 0;
    fn_10719d26(v2);
    fn_10719f28(v2);
    g_107ae098 = 1;
    fn_107335c3(v2);
    fn_107375bf(v2);
    fn_107378e9(v2);
    return 1;
}
