// 0x10602751 OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S1 *fn_10602751(S1 *); };
struct S2 { S1 *fn_10602751(S1 *); };
S1 *fn_1060277b(S1 *);

S1 *S1::fn_10602751(S1 *p1)
{
    if (this == p1) {
        return this;
    }
    this->f4 = (S2 *)this->f4->fn_10602751(p1);
    return fn_1060277b(this);
}
