// 0x1049a1a5 MATCH flags=/O2 size=29
struct S1;
struct S2;
struct S1 { S2 *f0; void fn_1049a1a5(int a); };
struct S2 { int f0; S2 *f4; int f8; };

void S1::fn_1049a1a5(int a)
{
    S2 *v3;

    for (v3 = this->f0; v3; v3 = v3->f4) {
        if (v3->f0 == a) {
            goto L10493268;
        }
    }
    v3 = 0;
L10493268:
    v3->f8--;
}
