// 0x104a0cff MATCH flags=/O2 size=92
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; int fn_104a0ca6(void); int fn_104a0cff(int a, S2 *b); };
struct S2 { int f0; };
struct S3 { S6 *f0; };
struct S4 { int f0; };
struct S5 { int fn_104a15cb(int, S3 *, S4 *); };
struct S6 { int f0; };

int S1::fn_104a0cff(int a, S2 *b)
{
    int v0;
    S3 loc0;
    S4 loc1;

    v0 = this->fn_104a0ca6();
    if (!v0) {
        return v0;
    }
    if (!this->f14->fn_104a15cb(a, &loc0, &loc1)) {
        b->f0 = 0;
        return 0;
    }
    b->f0 = loc0.f0->f0;
    return 1;
}
