// 0x10494ec3 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[10]; int f28; int unk2c; int unk30; int unk34; int unk38; S3 *f3c; void fn_10494ec3(S2 *); };
struct S2 { int fn_104955cc(int); };
struct S3 { char fn_10494638(void); char fn_10494686(void); int fn_104946c9(void); };

void S1::fn_10494ec3(S2 *p1)
{
    int v0;

    if (this->f3c->fn_10494638()) {
        do {
            v0 = this->f28 + this->f3c->fn_104946c9() * 4;
            p1->fn_104955cc(v0);
        } while (this->f3c->fn_10494686() != 0);
    }
}
