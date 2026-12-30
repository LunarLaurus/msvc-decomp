// 0x1049a309 MATCH flags=/O2 size=17
struct S1;
struct S2;
struct S1 { S2 *fn_1040d2a9(int); int fn_1049a309(void); };
struct S2 { int f0; };

int S1::fn_1049a309(void)
{
    S2 *v0;

    v0 = this->fn_1040d2a9(1);
    if (v0) {
        return v0->f0;
    }
    return 0;
}
