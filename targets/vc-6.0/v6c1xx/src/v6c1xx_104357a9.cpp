// 0x104357a9 MATCH flags=/O2 size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; S1 *f4; };
struct S2 { int unk0; int unk4; unsigned int f8_0 : 18; unsigned int f8_18 : 1; unsigned int f8_19 : 13; };
struct S3 { int unk0[10]; S4 *f28; };
struct S4 { int unk0; S1 *f4; S1 *f8; };
extern int g_104d2104;
extern int g_104dcb98;

S1 *fn_104357a9(int p1)
{
    S4 *v1;
    S1 *v0;
    S1 *v6;

    if ((v0 = (S1 *)(p1 + 8))->f0) {
        v0->f0->f8_18 = 1;
    }
    v1 = ((S3 *)*(int *)((int)&g_104dcb98 + g_104d2104 * 32))->f28;
    v0->f4 = 0;
    if (v6 = v1->f8) {
        v6->f4 = v0;
    } else {
        v1->f4 = v0;
    }
    v1->f8 = v0;
    return v0;
}
