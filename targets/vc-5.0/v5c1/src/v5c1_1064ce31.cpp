// 0x1064ce31 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[10]; unsigned int f28; int unk2c; int unk30; int unk34; int unk38; S3 *f3c; void fn_1064ce31(S2 *); };
struct S2 { int fn_1064d617(int); };
struct S3 { int fn_1064c55a(void); int fn_1064c5a8(void); int fn_1064c5eb(void); };

void S1::fn_1064ce31(S2 *p1)
{
    int v0;

    if (this->f3c->fn_1064c55a()) {
        do {
            p1->fn_1064d617(v0 = this->f28 + this->f3c->fn_1064c5eb() * 4);
        } while (this->f3c->fn_1064c5a8() != 0);
    }
}
