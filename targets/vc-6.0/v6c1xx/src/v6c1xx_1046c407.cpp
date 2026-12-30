// 0x1046c407 MATCH flags=/O2 size=42
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int f8; };
S1 *fn_10439095(int, int, int, int);

S1 *fn_1046c407(int a, int b, S1 *c, int d)
{
    if (!c) {
        return c;
    }
    return fn_10439095(a, b, c->f14->f0->f8, d);
}
