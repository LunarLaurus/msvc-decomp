// 0x1042b89d MATCH flags=/O2 size=37
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; S2 *fn_1042b85a(void); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; };
extern S1 *g_104cc440;

S2 *fn_1042b89d(int a, int b)
{
    S1 *v0;
    int v1;
    S2 *v2;

    v0 = g_104cc440;
    if (!a) {
        v1 = v0->f0->f4;
    } else {
        v1 = a;
    }
    v2 = v0->fn_1042b85a();
    v2->f4 = v1;
    v2->f8 = b;
    return v2;
}
