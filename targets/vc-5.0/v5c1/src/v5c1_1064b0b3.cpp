// 0x1064b0b3 MATCH flags=/O2 size=35
struct S1;
struct S2;
struct S1 { int f0; unsigned int f4; void fn_1064b0b3(S2 *); };
struct S2 { int f0; };

void S1::fn_1064b0b3(S2 *p1)
{
    int v1;

    for (v1 = 0; v1 < this->f4; v1++) {
        ((int *)this->f0)[v1] = p1->f0;
    }
}
