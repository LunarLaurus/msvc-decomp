// 0x1049767a MATCH flags=/O2 size=105
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[65]; unsigned int f104; int fn_1049767a(int, int); int fn_104976e3(int, int, S2 *, S3 *); };
struct S2 { int f0; };
struct S3 { unsigned int f0; };

int S1::fn_1049767a(int p1, int p2)
{
    S2 loc8;
    S3 loc4;

    loc8.f0 = 0;
    loc4.f0 = 0;
    if (this->fn_104976e3(p1, p2, &loc8, &loc4) == 0) {
        return 0;
    }
    if (loc8.f0) {
        this->f104 |= loc4.f0 != 0 ? 1 : 2;
    }
    return 1;
}
