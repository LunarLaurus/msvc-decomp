// 0x1064b0b0 MATCH flags=/O2 size=59
struct S1;
struct S2;
struct S3;
struct S1 { int unk0[10]; int f28; int unk2c; int unk30; int unk34; int unk38; S3 *f3c; void fn_1064b0b0(S2 *); };
struct S2 { int fn_1064bb7a(int); };
struct S3 { char fn_1064a30d(void); char fn_1064a35b(void); int fn_1064a39e(void); };

void S1::fn_1064b0b0(S2 *p1)
{
    int v0;

    if (this->f3c->fn_1064a30d()) {
        do {
            v0 = this->f28 + this->f3c->fn_1064a39e() * 4;
            p1->fn_1064bb7a(v0);
        } while (this->f3c->fn_1064a35b() != 0);
    }
}
