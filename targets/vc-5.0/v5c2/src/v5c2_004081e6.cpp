// 0x004081e6 OPEN flags=/O2 /Gr /Ow size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S4 *f0; int unk4; int unk8; S3 *fc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0[9]; unsigned int f24; int unk28; int unk2c; char f30; char unk31; short unk32; int unk34; int unk38; short unk3c; unsigned char f3e; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; S3 *fc; };
struct S5 { int unk0[9]; int f24; };
extern int g_0048fb48;
extern S5 *g_00495f1c;
int fn_00401139(S1 *);
int fn_00487706(int, S2 *);
int fn_00487ad6(S2 *);

int fn_004081e6(S1 *p1)
{
    int v2;

    if (p1->f18->f3e == 0) {
L004081f7:
        p1->fc->f0 = p1->f0;
        p1->f0->fc = p1->fc;
        return fn_00401139(p1);
    }
    if ((v2 = p1->f18->f30 - 0x53) != 0) {
        goto L004668c9;
    }
    fn_00487706(g_0048fb48, p1->f18);
    goto L004081f7;
L004668c9:
    switch (v2) {
    default:
        goto L004081f7;
    case 5:
        goto L004668d7;
    case 3:
        fn_00487ad6(p1->f18);
        p1->fc->f0 = p1->f0;
        p1->f0->fc = p1->fc;
        return fn_00401139(p1);
    }
L004668d7:
    p1->f18->f24 = g_00495f1c->f24;
    p1->fc->f0 = p1->f0;
    p1->f0->fc = p1->fc;
    return fn_00401139(p1);
}
