// 0x1049a019 MATCH flags=/O2 size=87
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; int fn_1045429c(void); char fn_1049a019(int, S2 *); };
struct S2 { int f0; };
struct S3 { S6 *f0; };
struct S4 { int f0; };
struct S5 { int fn_1049a4f5(int, S3 *, S4 *); };
struct S6 { int f0; };

char S1::fn_1049a019(int p1, S2 *p2)
{
    char v3;
    S5 *v2;
    S4 loc4;
    S3 loc8;

    if ((v3 = this->fn_1045429c()) == 0) {
        return 0;
    }
    if ((char)(v2 = this->f14)->fn_1049a4f5(p1, &loc8, &loc4) == 0) {
        p2->f0 = 0;
        return 0;
    }
    p2->f0 = loc8.f0->f0;
    return 1;
}
