// 0x104263a6 MATCH flags=/O2 size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; S1 *f4; };
struct S2 { int unk0; int unk4; unsigned int f8_0 : 18; unsigned int f8_18 : 1; unsigned int f8_19 : 13; };
struct S3 { int unk0[9]; S4 *f24; };
struct S4 { int unk0; S1 *f4; S1 *f8; };
extern int g_104befd8;
extern unsigned int g_104cd538;

S1 *fn_104263a6(int p1)
{
    S1 *v0;
    S4 *v5;

    if ((v0 = (S1 *)(p1 + 8))->f0) {
        v0->f0->f8_18 = 1;
    }
    v5 = ((S3 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f24;
    v0->f4 = 0;
    if (v5->f8) {
        v5->f8->f4 = v0;
    } else {
        v5->f4 = v0;
    }
    v5->f8 = v0;
    return v0;
}
