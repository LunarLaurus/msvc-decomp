// 0x1048fdc3 MATCH flags=/O2 size=105
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[65]; unsigned int f104; int fn_1048fdc3(int, int); int fn_1048fe2c(int, int, S2 *, S3 *); };
struct S2 { int f0; };
struct S3 { unsigned int f0; };

int S1::fn_1048fdc3(int p1, int p2)
{
    S2 loc8;
    S3 loc4;

    loc8.f0 = 0;
    loc4.f0 = 0;
    if (this->fn_1048fe2c(p1, p2, &loc8, &loc4) == 0) {
        return 0;
    }
    if (loc8.f0) {
        this->f104 |= loc4.f0 != 0 ? 1 : 2;
    }
    return 1;
}
