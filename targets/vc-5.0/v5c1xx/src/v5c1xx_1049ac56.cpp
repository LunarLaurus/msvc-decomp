// 0x1049ac56 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[10]; unsigned int f28; int unk2c; int unk30; int unk34; int unk38; S3 *f3c; void fn_1049ac56(S2 *); };
struct S2 { int fn_1049b092(int); };
struct S3 { int fn_1049a782(void); int fn_1049a7d0(void); int fn_1049a813(void); };

void S1::fn_1049ac56(S2 *p1)
{
    int v0;

    if (this->f3c->fn_1049a782()) {
        do {
            p1->fn_1049b092(v0 = this->f28 + this->f3c->fn_1049a813() * 4);
        } while (this->f3c->fn_1049a7d0() != 0);
    }
}
