// 0x10438047 MATCH flags=/O2 size=76
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; S3 *f8; int fn_1043263f(short); int fn_10432658(S3 *); void fn_10438047(S2 *); };
struct S2 { short f0; };
struct S3 { int unk0; S3 *f4; };
S3 *fn_104013fc(int, int, int);

void S1::fn_10438047(S2 *p1)
{
    short v1;
    S3 *v0;

    this->fn_10432658(v0 = fn_104013fc(0x80, this->fn_1043263f(v1 = p1->f0), (int)p1 + 4));
    if (this->f8 == 0) {
        this->f8 = v0;
        this->f4 = v0;
        return;
    }
    this->f8->f4 = v0;
    this->f8 = v0;
}
