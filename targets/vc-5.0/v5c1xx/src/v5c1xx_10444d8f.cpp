// 0x10444d8f OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0; S1 *f4; S1 *f8; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int unk0; int unk4; unsigned int f8_0 : 18; unsigned int f8_18 : 1; unsigned int f8_19 : 13; };
struct S5 { int unk0[9]; S2 *f24; };
extern int g_104befd8;
extern int g_104cd538;

S2 *fn_10444d8f(S3 *p1)
{
    S1 *v0;
    S2 *v5;

    v0 = (S1 *)((int)p1 + 8);
    if (p1->f8) {
        p1->f8->f8_18 = 1;
    }
    v0->f4 = (v5 = ((S5 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f24)->f4;
    if (!v5->f4) {
        v5->f8 = v0;
    }
    v5->f4 = v0;
    return v5;
}
