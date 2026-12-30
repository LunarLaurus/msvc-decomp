// 0x1060501e MATCH flags=/O2 size=42
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S1 *fn_1060501e(S1 *); };
struct S2 { S1 *fn_1060501e(S1 *); };
S1 *fn_106029b6(S1 *);

S1 *S1::fn_1060501e(S1 *p1)
{
    if (this == p1) {
        return this;
    }
    this->f4 = (S2 *)this->f4->fn_1060501e(p1);
    return fn_106029b6(this);
}
