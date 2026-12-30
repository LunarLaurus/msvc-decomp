// 0x10734cf6 OPEN flags=/O2 /Gr /Ow size=283
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; char unk8; unsigned char f9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; S4 *f14; int f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
extern unsigned int g_107ac730;
S1 *fn_10701dd3(int, short, S2 *, S2 *, int, S1 *);
char fn_10702130(S1 *, S2 *, S2 *);
S2 *fn_10702a51(short);
int fn_10702c7b(S1 *, S2 *, S2 *);
int fn_10703101(S2 *, S2 *);
S3 *fn_107119f6(int, int, int);
void fn_10702120(void);
void fn_107023ea(void);

char fn_10734cf6(S1 *p1, S2 *p2, int p3, int p4)
{
    S1 *v2;
    unsigned short v0;
    S2 *v1;
    int v5;
    char v8;
    S1 *v6;
    char v12;
    S2 *v9;

    if (((v0 = p2->fa) & 0xfff) == 1) {
        p3 = fn_107119f6((p3 * 8 - p3) * 3 * 4 + (int)&g_107ac730, 8, 0)->f1c;
    }
    v1 = fn_10702a51(v0);
    p3 = v5 = (p3 * 8 - p3) * 3 * 4 + (int)&g_107ac730;
    v1->f18 = v5;
    v1->f14->f14 = v6 = fn_10701dd3(1, v0, v1, p2, (int)fn_10702120, p1);
    v6->f9 |= 4;
    if (p4 == 0) {
        fn_10702130(p1, p2, v1);
        p1->f9 = v8 = p1->f9 | 4;
        return v8;
    }
    (v9 = fn_10702a51(p2->fa))->f18 = p3;
    (v2 = fn_10701dd3(1, p2->fa, p2, v9, (int)fn_107023ea, p1))->f9 |= 4;
    if (fn_10703101(p2, p1->f18) == 0) {
        fn_10702130(p1, p1->f18, v1);
    }
    fn_10702c7b(p1, p2, v9);
    v9->f14->f14 = p1;
    p1->f9 = v12 = p1->f9 | 4;
    return v12;
}
