// 0x10401ba6 MATCH flags=/O2 size=42
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; S1 *fn_10401ba6(S1 *); };
struct S2 { S1 *fn_10401ba6(S1 *); };
S1 *fn_10401000(S1 *);

S1 *S1::fn_10401ba6(S1 *p1)
{
    if (this == p1) {
        return this;
    }
    this->f4 = (S2 *)this->f4->fn_10401ba6(p1);
    return fn_10401000(this);
}
