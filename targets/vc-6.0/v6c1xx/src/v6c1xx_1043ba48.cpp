// 0x1043ba48 OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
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

S1 *fn_1043ba48(int p1)
{
    S1 *v0;
    S4 *v5;

    v0 = (S1 *)(p1 + 8);
    if (v0->f0) {
        v0->f0->f8_18 = 1;
    }
    v5 = ((S3 *)*(int *)((int)&g_104dcb98 + g_104d2104 * 32))->f28;
    v0->f4 = v5->f4;
    if (!v5->f4) {
        goto L1046dd24;
    }
    for (;;) {
        v5->f4 = v0;
        return v0;
L1046dd24:
        v5->f8 = v0;
    }
}
