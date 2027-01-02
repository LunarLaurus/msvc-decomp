// 0x10602751 MATCH flags=/O2 size=42
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S1 *fn_10602751(S1 *); };
struct S2 { S1 *fn_10602751(S1 *); };
S1 *fn_1060277b(S1 *);

S1 *S1::fn_10602751(S1 *p1)
{
    if (this != p1) {
        this->f4 = (S2 *)this->f4->fn_10602751(p1);
        return fn_1060277b(this);
    }
    return this;
}
