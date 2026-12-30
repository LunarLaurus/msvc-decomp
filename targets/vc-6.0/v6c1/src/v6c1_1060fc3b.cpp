// 0x1060fc3b MATCH flags=/O2 size=67
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; S1 *f4; };
struct S2 { int unk0; int unk4; unsigned int f8; };
struct S3 { int unk0[13]; S4 *f34; };
struct S4 { int unk0; S1 *f4; S1 *f8; };
extern int g_1065df28;
extern int g_10667f9c;

S1 *fn_1060fc3b(int p1)
{
    S1 *v0;
    S4 *v5;

    v0 = (S1 *)(p1 + 8);
    if (v0->f0) {
        v0->f0->f8 |= 0x40000;
    }
    v5 = ((S3 *)*(int *)((int)&g_10667f9c + g_1065df28 * 3 * 8))->f34;
    v0->f4 = 0;
    if (v5->f8) {
        v5->f8->f4 = v0;
    } else {
        v5->f4 = v0;
    }
    v5->f8 = v0;
    return v0;
}
